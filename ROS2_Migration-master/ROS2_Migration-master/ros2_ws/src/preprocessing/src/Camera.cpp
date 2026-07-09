#include "Camera.hpp"
#include <opencv2/imgcodecs.hpp>
#include <iostream>

Camera::Camera(const rclcpp::Node::SharedPtr& node,
               cv::Size colorFrameSize,
               float framerate)
    : node_(node), colorFrameSize(colorFrameSize), framerate(framerate) {
#ifdef ITMOVES_SIMULATOR
  newFramesReceived = false;

  simulatedCameraSubscriber = node_->create_subscription<simulator_msgs::msg::Camera>(
      "/simulator/camera", 1,
      std::bind(&Camera::simulatedCameraCallback, this, std::placeholders::_1));

#else
  Pylon::PylonInitialize();
  this->camera.Attach(Pylon::CTlFactory::GetInstance().CreateFirstDevice());

  std::cout << "Using device " << camera.GetDeviceInfo().GetModelName() << std::endl;

  try {
    this->camera.Open();
  } catch (const Pylon::GenericException& e) {
    std::cerr << "Error opening camera: " << e.GetDescription() << std::endl;
    exit(EXIT_FAILURE);
  }

  init_params(this->camera);
  this->camera.StartGrabbing(Pylon::EGrabStrategy::GrabStrategy_LatestImageOnly);

  bool waitToken = true;
  while (!this->camera.IsGrabbing()) {
    if (waitToken) {
      RCLCPP_INFO(node_->get_logger(), "Waiting to grab Camera Frame...");
      waitToken = false;
    }
  }

  RCLCPP_INFO(node_->get_logger(), "Successfully grabbed camera image.");
  this->formatConverter.OutputPixelFormat = Pylon::PixelType_BGR8packed;
#endif
}

void Camera::waitForNewFrames() {
#ifdef ITMOVES_SIMULATOR
  // simple polling like original
  do {
    rclcpp::spin_some(node_);
  } while (!newFramesReceived && rclcpp::ok());
  newFramesReceived = false;

#else
  const int TIMEOUT_MS = 5000;
  Pylon::CGrabResultPtr ptrGrabResult;

  while (true) {
    try {
      this->camera.RetrieveResult(
          TIMEOUT_MS, ptrGrabResult, Pylon::TimeoutHandling_ThrowException);

      if (ptrGrabResult->GrabSucceeded()) {
        frameToMatrix(ptrGrabResult);
        break;
      } else {
        std::cerr << "Error: Grab failed." << std::endl;
      }
    } catch (const Pylon::TimeoutException&) {
      std::cerr << "Grab result timed out after " << TIMEOUT_MS << " ms." << std::endl;
    } catch (const Pylon::GenericException& e) {
      std::cerr << "Error retrieving grab result: " << e.GetDescription() << std::endl;
      break;
    }
  }
#endif
}

const cv::Size& Camera::getColorFrameSize() const { return colorFrameSize; }
float Camera::getFramerate() const { return framerate; }

const cv::Mat Camera::getOriginalImage() const { return originalImage; }
const cv::Mat Camera::getResizedImage() const { return resizedImage; }
const cv::Mat Camera::getFlyingFishAdaptiveThreshold() const { return flying_fish_adaptive_threshold; }

void Camera::setAdaptiveThresholdKernel(float thresh) {
  adaptive_thresh_kernel = int(thresh);
}

void Camera::setAdaptiveThresholdOffset(float thresh) {
  adaptive_thresh_offset = int(thresh);
}

void Camera::read_params(const std::string& params_file_path) {
  cv::FileStorage fs(params_file_path,
                     cv::FileStorage::READ + cv::FileStorage::FORMAT_JSON);

  if (!fs.isOpened()) {
    std::cerr << "Could not open parameters file: " << params_file_path << std::endl;
    exit(1);
  }

#ifndef ITMOVES_SIMULATOR
  std::vector<std::string> int_param_ids = {"adaptive-threshold-kernel-size",
                                            "adaptive-threshold-mean-offset"};
  for (const std::string& id : int_param_ids) {
    if (!fs[id].isInt() && !fs[id].isReal()) {
      std::cerr << "Parameter file is malformed: Invalid type for " << id << std::endl;
      exit(1);
    }
  }

  this->setAdaptiveThresholdKernel(fs["adaptive-threshold-kernel-size"].real());
  this->setAdaptiveThresholdOffset(fs["adaptive-threshold-mean-offset"].real());

  std::vector<std::string> mat_param_ids = {"flying-fish-map-x",
                                            "flying-fish-map-y"};
  for (const std::string& id : mat_param_ids) {
    if (!fs[id].isMap()) {
      std::cerr << "Parameter file is malformed: Invalid type for " << id << std::endl;
      exit(1);
    }
    this->params[id] = fs[id].mat();
  }

#else
  if (!fs["birdseye-H"].isMap()) {
    std::cerr << "Parameter file is malformed: Invalid type for birdseye-H" << std::endl;
    exit(1);
  }
  this->params["birdseye-H"] = fs["birdseye-H"].mat();
  this->setAdaptiveThresholdKernel(213);
  this->setAdaptiveThresholdOffset(-60);
#endif
}

void Camera::processImage() {
  cv::Mat gray;
  cv::cvtColor(this->originalImage, gray, cv::COLOR_BGR2GRAY);

  this->resizedImage = this->efficientResize(640, 640, this->originalImage);
  cv::flip(this->resizedImage, this->resizedImage, 1);

#ifdef ITMOVES_SIMULATOR
  cv::Size BIRD_SHAPE = cv::Size(320, 240);
  cv::warpPerspective(gray, this->resultImg, params["birdseye-H"], BIRD_SHAPE);
#else
  cv::flip(gray, gray, 1);
  cv::Mat flying_fish_gray;
  cv::remap(gray,
            flying_fish_gray,
            params["flying-fish-map-x"],
            params["flying-fish-map-y"],
            cv::INTER_LINEAR);
  cv::Rect roi(0, 80, 320, 240);
  this->resultImg = flying_fish_gray(roi);
#endif

  cv::minMaxLoc(this->resultImg, &minVal, &maxVal, &minLoc, &maxLoc);

  cv::threshold(this->resultImg,
                this->flying_fish_adaptive_threshold,
                0.5 * maxVal,
                255,
                cv::THRESH_BINARY);
}

#ifdef ITMOVES_SIMULATOR
void Camera::simulatedCameraCallback(const simulator_msgs::msg::Camera::SharedPtr msg) {
  try {
    // msg->color ist jetzt sensor_msgs::msg::CompressedImage
    const auto &data = msg->color.data;
    if (data.empty()) {
      RCLCPP_WARN(node_->get_logger(), "Received empty compressed color image");
      return;
    }

    // OpenCV erwartet einen 1xN Byte-Buffer
    cv::Mat buf(1, static_cast<int>(data.size()), CV_8UC1, const_cast<uint8_t*>(data.data()));
    cv::Mat decoded = cv::imdecode(buf, cv::IMREAD_COLOR);  // -> BGR

    if (decoded.empty()) {
      RCLCPP_ERROR(node_->get_logger(), "imdecode failed (format=%s)", msg->color.format.c_str());
      return;
    }

    cv::resize(decoded, this->originalImage, this->colorFrameSize);

  } catch (const std::exception &e) {
    RCLCPP_ERROR(node_->get_logger(), "Exception in simulatedCameraCallback: %s", e.what());
  }

  newFramesReceived = true;
}
#else

void Camera::frameToMatrix(Pylon::CGrabResultPtr ptrGrabRes) {
  formatConverter.Convert(this->pylonImage, ptrGrabRes);
  this->originalImage = cv::Mat(ptrGrabRes->GetHeight(),
                                ptrGrabRes->GetWidth(),
                                CV_8UC3,
                                (uint8_t*)pylonImage.GetBuffer());
}

void Camera::init_params(Pylon::CInstantCamera& camera) {
  GenApi::INodeMap& nodemap = camera.GetNodeMap();
  Pylon::CFloatParameter(nodemap, "Gain").SetValue(0.0);
  Pylon::CEnumParameter(nodemap, "GainAuto").SetValue("Off");
  Pylon::CFloatParameter(nodemap, "AutoGainLowerLimit")
      .SetValue(Pylon::CFloatParameter(nodemap, "AutoGainLowerLimit").GetMin());
  Pylon::CFloatParameter(nodemap, "AutoGainUpperLimit")
      .SetValue(Pylon::CFloatParameter(nodemap, "AutoGainUpperLimit").GetMax());
  Pylon::CFloatParameter(nodemap, "BlackLevel").SetValue(0.0);
  Pylon::CFloatParameter(nodemap, "Gamma").SetValue(1.8);
  Pylon::CEnumParameter(nodemap, "BslColorSpaceMode").SetValue("sRGB");

  Pylon::CIntegerParameter(nodemap, "Width").SetValue(colorFrameSize.width);
  Pylon::CIntegerParameter(nodemap, "Height").SetValue(colorFrameSize.height);
  Pylon::CIntegerParameter(nodemap, "OffsetX").SetValue(0);
  Pylon::CIntegerParameter(nodemap, "OffsetY").SetValue(0);
  // ... (rest wie bei dir, unverändert)
}


#endif
