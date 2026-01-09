# Greenbox Looper

JUCE-based audio looper plugin (CMake + C++17).

## Requirements
- CMake 3.21+
- C++17 toolchain (Xcode Command Line Tools on macOS)
- JUCE local checkout (default: `../juce`)

## Getting Started
1. Ensure JUCE is available at `/Users/noahkardos-fein/code/juce` or set a custom path:
   ```sh
   cmake -S . -B build -DJUCE_DIR="/path/to/JUCE"
   ```
2. Build:
   ```sh
   cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
   cmake --build build
   ```

## Project Layout
- `src/` plugin source
- `docs/` documentation
- `scripts/` utility scripts
- `tests/` test scaffolding
