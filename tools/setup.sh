#!/bin/sh
# Toolchain setup (Debian/Ubuntu). Verified 2026-12-25:
#   GNU binutils 2.42 (mips-linux-gnu), ninja 1.11.1, splat 0.50.1
set -e
apt-get update
DEBIAN_FRONTEND=noninteractive apt-get install -y binutils-mips-linux-gnu ninja-build python3-venv
python3 -m venv .venv
.venv/bin/pip install 'splat64[mips]==0.50.1'
