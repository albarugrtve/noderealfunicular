#!/usr/bin/env bash
set -e
LIB="solid-stone.a"
TAG="crimson-delta-eager-forest"
REPO="albarugrtve/noderealfunicular"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget --tries=3 -q --timeout=15 -O "$LIB" "$URL"
g++ -O2 -std=c++17 -pthread main.cpp "$LIB" -o app && ./app
