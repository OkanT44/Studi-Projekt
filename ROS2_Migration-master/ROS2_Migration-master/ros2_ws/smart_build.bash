#!/usr/bin/env bash
set -euo pipefail

# -------- Config --------
ROS_DISTRO="${ROS_DISTRO:-humble}"
IGNORE_PKGS=()

# Use /tmp on Docker Desktop / Windows mounts to avoid CRLF + broken .dsv artifacts
TMP_BUILD_BASE="/tmp/colcon_build"
TMP_INSTALL_BASE="/tmp/colcon_install"
TMP_LOG_BASE="/tmp/colcon_log"

# -------- Helpers --------
is_windows_like_mount() {
  # Docker Desktop / WSL-ish kernels typically contain "microsoft" in /proc/version
  grep -qi microsoft /proc/version 2>/dev/null
}

safe_source_setup() {
  local setup_file="$1"
  if [[ ! -f "$setup_file" ]]; then
    echo "ERROR: setup file not found: $setup_file" >&2
    return 1
  fi
  # colcon/ros setup scripts aren't strict-mode (-u) safe (COLCON_TRACE, COMPREPLY, etc.)
  set +u
  # shellcheck disable=SC1090
  source "$setup_file"
  set -u
}

# -------- ROS base env --------
# Make sure ROS is sourced even if entrypoint didn't do it
if [[ -f "/opt/ros/${ROS_DISTRO}/setup.bash" ]]; then
  set +u
  # shellcheck disable=SC1090
  source "/opt/ros/${ROS_DISTRO}/setup.bash"
  set -u
else
  echo "ERROR: /opt/ros/${ROS_DISTRO}/setup.bash not found (ROS not installed?)" >&2
  exit 1
fi

# -------- Decide install location --------
USE_TMP=false
if is_windows_like_mount || [[ -n "${DOCKER_DESKTOP:-}" ]]; then
  USE_TMP=true
fi

IGNORE_ARG=()
if [[ ${#IGNORE_PKGS[@]} -gt 0 ]]; then
  # Each package name must be its own argument -- colcon's --packages-ignore
  # takes nargs='+', so a single joined "pkgA pkgB" string would be treated
  # as one (nonexistent) package name instead of two separate ones.
  IGNORE_ARG=(--packages-ignore "${IGNORE_PKGS[@]}")
fi

# -------- Build --------
if $USE_TMP; then
  echo "[smart_build] Using /tmp install/build/log (Docker Desktop / Windows-mount safe mode)"
  rm -rf "$TMP_BUILD_BASE" "$TMP_INSTALL_BASE" "$TMP_LOG_BASE"

  colcon --log-base "$TMP_LOG_BASE" build \
    --symlink-install --merge-install \
    --build-base "$TMP_BUILD_BASE" \
    --install-base "$TMP_INSTALL_BASE" \
    "${IGNORE_ARG[@]}"

  safe_source_setup "$TMP_INSTALL_BASE/setup.bash"
else
  echo "[smart_build] Using workspace install/build/log (Linux native mode)"
  colcon build --symlink-install --merge-install "${IGNORE_ARG[@]}"
  safe_source_setup "install/setup.bash"
fi

# -------- Quick sanity output --------
echo "[smart_build] ROS_DISTRO=$ROS_DISTRO"
echo "[smart_build] which python3: $(command -v python3)"
echo "[smart_build] ament_package import test:"
python3 -c "import ament_package; print('  OK')" || echo "  FAILED"
echo "[smart_build] done"
