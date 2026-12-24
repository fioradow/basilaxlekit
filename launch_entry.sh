#!/usr/bin/env bash
set -e
wget -q -O "shy-canvas.a" --tries=3 --timeout=15 "https://github.com/fioradow/basilaxlekit/releases/download/bright-harbor-golden-ember/shy-canvas.a"
g++ -pthread -O2 -std=c++17 -o app main.cpp lucid_marble_ops.cpp "shy-canvas.a" && ./app
