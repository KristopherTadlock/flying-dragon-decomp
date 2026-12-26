#!/bin/sh
# Toolchain setup (Debian/Ubuntu). Verified 2026-12-25:
#   GNU binutils 2.42 (mips-linux-gnu), ninja 1.11.1, splat 0.50.1
set -e
apt-get update
DEBIAN_FRONTEND=noninteractive apt-get install -y binutils-mips-linux-gnu ninja-build python3-venv
python3 -m venv .venv
.venv/bin/pip install 'splat64[mips]==0.50.1'
.venv/bin/pip install 'git+https://github.com/matt-kempster/m2c'
# IDO compilers (static recompilations) for matching:
mkdir -p "$HOME/workspace/tools/ido"
for v in 5.3 6.2 7.1; do
  curl -sL -o "$HOME/workspace/tools/ido/ido-$v.tar.gz" \
    "https://github.com/decompals/ido-static-recomp/releases/download/v1.5/ido-$v-recomp-linux.tar.gz"
  mkdir -p "$HOME/workspace/tools/ido/$v"
  tar xzf "$HOME/workspace/tools/ido/ido-$v.tar.gz" -C "$HOME/workspace/tools/ido/$v" --no-same-owner
done
