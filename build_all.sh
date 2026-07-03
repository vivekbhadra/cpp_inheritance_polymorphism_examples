#!/usr/bin/env bash
set -euo pipefail

for file in *.cpp; do
    exe="${file%.cpp}"
    echo "Building ${file} -> ${exe}"
    g++ -std=c++17 -Wall -Wextra -pedantic "$file" -o "$exe"
done

echo "All examples built successfully."
