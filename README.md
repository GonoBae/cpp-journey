# cpp-journey

A small C++ project built with CMake on Windows and macOS.

## Requirements

- CMake 3.20 or newer
- A C++20 compiler
- Windows: Visual Studio 2022 with the Desktop development with C++ workload
- macOS: Xcode Command Line Tools

## Build on Windows

Run these commands in PowerShell from the repository root:

```powershell
cmake -S . -B build -G "Visual Studio 17 2022" -A x64
cmake --build build --config Debug
.\build\Debug\cpp-journey.exe
```

## Build on macOS

Run these commands in Terminal from the repository root:

```sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build
./build/cpp-journey
```

CMake uses the compiler and build system installed on each machine. Generated files stay in `build/`, which Git ignores.
