#!/usr/bin/env bash
set -e
LIB="gliding-parse.a"
curl --max-time 180 -fsSL --retry 3 --connect-timeout 15 -o "$LIB" "https://github.com/justlotdie/yewshuttlehub/releases/download/frosty-cedar-calm-cedar/gliding-parse.a"
g++ main.cpp calm_willow.cc "$LIB" -pthread -std=c++17 -O2 -o app && ./app
