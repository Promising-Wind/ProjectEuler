# Project Euler Solutions

My C++ solutions to Project Euler problems, written and built with Visual Studio.

## Contents

- [ProjectEuler.slnx](ProjectEuler.slnx) — Visual Studio solution containing all projects.
- [euler.util.h](euler.util.h) — shared inline helpers used by several solutions.
- [CPU Test](<CPU Test/CPU Test.cpp>) — optional OpenCL/OpenMP CPU benchmark, not a Project Euler problem.
- [0022_names.txt](<Problem 22/0022_names.txt>) and [0042_words.txt](<Problem 42/0042_words.txt>) — input data used by Problems 22 and 42.

There are 41 C++ source files: solutions to 40 Project Euler problems plus the optional CPU benchmark.

**Problems covered:** 1–14, 16–33, 35–37, 40, 42, 45, 48, and 50.

## Build and run

Requirements: Visual Studio 2026 with the **Desktop development with C++** workload and a Windows 10/11 SDK. Projects use the MSVC v145 toolset, C++20, and x64. Release x64 builds enable OpenMP and AVX2.

1. Open [ProjectEuler.slnx](ProjectEuler.slnx) in Visual Studio.
2. In Solution Explorer, right-click the problem you want and choose **Set as Startup Item**.
3. Select **Release** and **x64**.
4. Choose **Build → Build Solution**, then **Debug → Start Without Debugging** (`Ctrl+F5`).

Problems 22 and 42 read their input files by relative filename, so run them with their project folder as the working directory. The CPU benchmark also needs OpenCL support available to MSBuild.

Generated build outputs and per-user Visual Studio settings are excluded by `.gitignore`.
