/**
 * @file Camera.hpp
 * @author ...
 * @brief ...
 * @version 1.0
 * @date 2023-08-16
 */
#pragma once

#include <opencv2/opencv.hpp>
#include <rclcpp/rclcpp.hpp>

#ifdef ITMOVES_SIMULATOR
#include <cv_bridge/cv_bridge.h>
#include <simulator_msgs/msg/camera.hpp>
#endif

#ifndef ITMOVES_SIMULATOR
#include <pylon/PylonIncludes.h>
#endif

#include <map>
#include <string>
#include <tuple>

class Camera {
 public:
  Camera(const rclcpp::Node::SharedPtr& node,
         cv::Size colorFrameSize,
         float framerate);

  void waitForNewFrames();
  void processImage();

  void read_params(const std::string& params_file_path);

  const cv::Size& getColorFrameSize() const;
  float getFramerate() const;

  const cv::Mat getOriginalImage() const;
  const cv::Mat getResizedImage() const;
  const cv::Mat getFlyingFishAdaptiveThreshold() const;

  void setAdaptiveThresholdKernel(float thresh);
  void setAdaptiveThresholdOffset(float thresh);

  // cv::Mat efficientResize(int height, int width, cv::Mat im);

  cv::Mat efficientResize(int height, int width, const cv::Mat& im) {
  cv::Mat out;
  cv::resize(im, out, cv::Size(width, height), 0, 0, cv::INTER_LINEAR);
  return out;
}

 private:
  rclcpp::Node::SharedPtr node_;

  cv::Size colorFrameSize;
  float framerate;

  cv::Mat originalImage;
  cv::Mat resizedImage;
  cv::Mat resultImg;
  cv::Mat flying_fish_adaptive_threshold;

  double minVal, maxVal;
  cv::Point minLoc, maxLoc;

  int adaptive_thresh_kernel = 0;
  int adaptive_thresh_offset = 0;

  std::map<std::string, cv::Mat> params;

#ifdef ITMOVES_SIMULATOR
  bool newFramesReceived{false};
  rclcpp::Subscription<simulator_msgs::msg::Camera>::SharedPtr simulatedCameraSubscriber;

  void simulatedCameraCallback(const simulator_msgs::msg::Camera::SharedPtr msg);
#else
  Pylon::CInstantCamera camera;
  Pylon::CImageFormatConverter formatConverter;
  Pylon::CPylonImage pylonImage;

  void init_params(Pylon::CInstantCamera& camera);
  void frameToMatrix(Pylon::CGrabResultPtr ptrGrabRes);
#endif
};
