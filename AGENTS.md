# Agent Guidelines

- Project uses JUCE + CMake (C++17).
- Local JUCE checkout is expected at `../juce` relative to this repo.
- Primary build commands:
  - `cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug`
  - `cmake --build build`
- Keep new files ASCII unless necessary.
- Prefer minimal, readable changes; avoid auto-formatting unless requested.
