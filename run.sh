#!/bin/bash
# Linux / macOS: terminal e run koro: ./run.sh
cd "$(dirname "$0")"
g++ -std=c++17 src/main.cpp src/tube.cpp src/puzzle.cpp src/solver.cpp src/display.cpp -Iinclude -o water_sort || exit 1
./water_sort
