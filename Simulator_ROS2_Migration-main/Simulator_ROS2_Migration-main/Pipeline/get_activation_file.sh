#!/usr/bin/env bash

activation_file=${UNITY_ACTIVATION_FILE:-./unity3d.alf}

if [[ -z "${UNITY_USERNAME}" ]] || [[ -z "${UNITY_PASSWORD}" ]]; then
  echo "UNITY_USERNAME or UNITY_PASSWORD environment variables are not set, please add these to your secret environment variables."
  exit 1
fi

# Manually create a activation file as described in https://docs.unity3d.com/Manual/ManualActivationCmdWin.html.
xvfb-run --auto-servernum --server-args='-screen 0 640x480x24' \
  unity-editor -batchmode -createManualActivationFile -nographics -logfile -username "${UNITY_USERNAME}" -password "${UNITY_PASSWORD}"

# Rename the created activation file to the name expected by the pipeline.
mv ./*.alf ${activation_file}

# Fail the job if the activation file is empty.
[ -s ${activation_file} ]
exit_code=$?

if [[ ${exit_code} -eq 0 ]]; then
  echo ""
  echo ""
  echo "### Congratulations! ###"
  echo "${activation_file} was generated successfully!"
  echo ""
  echo "### Next Steps ###"
  echo ""
  echo "Complete the activation process manually:"
  echo ""
  echo "   1. Download the artifacts which should contain ${activation_file}."
  echo "   2. Visit https://license.unity3d.com/manual."
  echo "   3. Upload ${activation_file} in the form."
  echo "   4. Answer the questions (Unity pro vs Unity personal)."
  echo "   5. Download 'Unity_v2019.x.ulf' file (the year should match your Unity version here, e.g. 'Unity_v2018.x.ulf' for 2018)."
  echo "   6. Copy the content of the 'Unity_v2019.x.ulf' license file to your CI's environment variable 'UNITY_LICENSE'."
  echo ""
  echo "Once you're done, hit retry on the pipeline where other jobs failed, or just push another commit. Things should be green."
  echo ""
  echo "(optional) For more details on why this is not fully automated, visit https://gitlab.com/gableroux/unity3d-gitlab-ci-example/issues/73."
else
  echo "The activation file '${activation_file}' could not be found or is empty."
fi

exit $exit_code