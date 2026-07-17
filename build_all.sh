#!/usr/bin/env bash
set -euo pipefail

clean()
{
    echo "Cleaning generated executables..."

    for file in *.cpp; do
        exe="${file%.cpp}"

        if [[ -f "$exe" ]]; then
            echo "Removing ${exe}"
            rm -f "$exe"
        fi
    done

    echo "Clean completed successfully."
}

build_all()
{
    for file in *.cpp; do
        exe="${file%.cpp}"
        echo "Building ${file} -> ${exe}"
        g++ -std=c++17 -Wall -Wextra -pedantic "$file" -o "$exe"
    done

    echo "All examples built successfully."
}

case "${1:-all}" in
    all)
        build_all
        ;;

    clean)
        clean
        ;;

    rebuild)
        clean
        build_all
        ;;

    *)
        echo "Usage: $0 {all|clean|rebuild}"
        exit 1
        ;;
esac