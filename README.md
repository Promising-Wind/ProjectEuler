# Project Euler Solutions

My C++ solutions to Project Euler problems, written and built with Visual Studio.

## Contents

- [ProjectEuler.slnx](ProjectEuler.slnx) — Visual Studio solution containing all projects.
- [euler.util.h](euler.util.h) — shared header-only helpers using `using namespace std;` and no vectors, organized into number theory, digits/palindromes, large-integer arithmetic, and base conversion.
- [CPU Test](<CPU Test/CPU Test.cpp>) — optional OpenCL/OpenMP CPU benchmark, not a Project Euler problem.
- [0022_names.txt](<Problem 022/0022_names.txt>) and [0042_words.txt](<Problem 042/0042_words.txt>) — input data used by Problems 022 and 042.

There are 43 C++ source files: solutions to 42 Project Euler problems plus the optional CPU benchmark.

**Problems covered:** 001–025, 027, 028, 030–037, 040, 042, 045, 048, 050, 052, and 053.

These are exactly the 42 problems marked solved in my progress grid. Problem folders and project files use three-digit numbers (for example, `Problem 001`) so they sort in numeric order.

## Attribution

- [Problem 015 by DeepSeek-V4.1-Flash-1214 Max](<Problem 015/Problem 015.cpp>)
- [Problem 034 by DeepSeek-V4.1-Flash-1214 Max](<Problem 034/Problem 034.cpp>)

## Build and run

Requirements: Visual Studio 2026 with the **Desktop development with C++** workload and a Windows 10/11 SDK. Projects use the MSVC v145 toolset, C++20, and x64. Release x64 builds enable OpenMP and AVX2.

1. Open [ProjectEuler.slnx](ProjectEuler.slnx) in Visual Studio.
2. In Solution Explorer, right-click the problem you want and choose **Set as Startup Item**.
3. Select **Release** and **x64**.
4. Choose **Build → Build Solution**, then **Debug → Start Without Debugging** (`Ctrl+F5`).

Problems 022 and 042 read their input files by relative filename, so run them with their project folder as the working directory. The CPU benchmark also needs OpenCL support available to MSBuild.

Generated build outputs and per-user Visual Studio settings are excluded by `.gitignore`.
