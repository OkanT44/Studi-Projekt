#!/usr/bin/env bash

set -e
set -x

echo "Building for $BUILD_TARGET"

export BUILD_PATH=$UNITY_DIR/Builds/$BUILD_TARGET/
mkdir -p $BUILD_PATH

# Install NuGet packages through NuGetForUnity as described in https://github.com/GlitchEnzo/NuGetForUnity/#restoring-nuget-packages-over-the-command-line.
apt-get update && apt-get install -y dotnet-sdk-7.0
export PATH="$PATH:/root/.dotnet/tools"
dotnet tool install --global NuGetForUnity.Cli
nugetforunity restore $UNITY_DIR

# Build the project. Note that the "-nographics" option is not specified because the Unity project is using a custom
# mouse cursor which requires a graphics device during build for some reason. Luckily our GitLab runner has one.
# See https://forum.unity.com/threads/segfault-when-building-via-cmd-line-with-nographics-parameter.540522/ for more info.
${UNITY_EXECUTABLE:-xvfb-run --auto-servernum --server-args='-screen 0 640x480x24' unity-editor} \
  -projectPath $UNITY_DIR \
  -quit \
  -batchmode \
  -buildTarget $BUILD_TARGET \
  -customBuildTarget $BUILD_TARGET \
  -customBuildName $BUILD_NAME \
  -customBuildPath $BUILD_PATH \
  -executeMethod BuildCommand.PerformBuild \
  -logFile /dev/stdout

UNITY_EXIT_CODE=$?

if [ $UNITY_EXIT_CODE -eq 0 ]; then
  echo "Run succeeded (no failures occurred).";
elif [ $UNITY_EXIT_CODE -eq 2 ]; then
  echo "Run succeeded (some tests failed).";
elif [ $UNITY_EXIT_CODE -eq 3 ]; then
  echo "Run failed.";
else
  echo "Unexpected exit code $UNITY_EXIT_CODE.";
fi

ls -la $BUILD_PATH
[ -n "$(ls -A $BUILD_PATH)" ] # fail job if build folder is empty