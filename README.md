# Project Euler Solutions

My C++ solutions to Project Euler problems, written and built with Visual Studio.

## Contents

- [ProjectEuler.slnx](ProjectEuler.slnx) — Visual Studio solution containing all projects.
- [euler.util.h](euler.util.h) — Contains some basic number theory functions: digits/palindromes, large-integer arithmetic, and base conversion. This document is required for most code to run. 
- [0022_names.txt](<Problem 022/0022_names.txt>) and [0042_words.txt](<Problem 042/0042_words.txt>) — input data used by Problems 022 and 042.
- [LICENSE](LICENSE) — MIT License for the original solution code.
- [THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md) — Project Euler copyright and attribution information.

There are 46 C++ source files: solutions to 46 Project Euler problems. Note that this information may not be updated because the author is rapidly adding new solutions.

**Problems covered:** 001–025, 027, 028, 030–043, 045, 048, 050, 052, and 053. Note that this information may not be updated because the author is rapidly adding new solutions.

Problem folders and project files use three-digit numbers (for example, `Problem 001`) so they sort in numeric order.

## Attribution

- [Problem 015 by DeepSeek-V4.1-Flash-1214 Max](<Problem 015/Problem 015.cpp>)
- [Problem 034 by DeepSeek-V4.1-Flash-1214 Max](<Problem 034/Problem 034.cpp>)
- [euler.util.h edited by DeepSeek-V4.1-Flash-1214 Max for optimization and clean up](euler.util.h)

## License

The original source code and documentation in this repository are licensed under the [MIT License](LICENSE).

Project Euler's problem content is not covered by the MIT License and is not re-licensed here. The Project Euler-derived input data files [0022_names.txt](<Problem 022/0022_names.txt>) and [0042_words.txt](<Problem 042/0042_words.txt>) remain under [CC BY-NC-SA 4.0](https://creativecommons.org/licenses/by-nc-sa/4.0/). See [THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md) for attribution and details.

The author also fully recognize the requirement from Project Euler such that only Problem 1-100 solutions are posted and respect the fact that people should not be denied the rich experience of discovery or the "Aha!" moment.

## Build and run

Requirements: Visual Studio 2026 with the **Desktop development with C++** workload and a Windows 10/11 SDK. Projects use the MSVC v145 toolset, C++20, and x64. Release x64 builds enable OpenMP and AVX2.

1. Open [ProjectEuler.slnx](ProjectEuler.slnx) in Visual Studio.
2. In Solution Explorer, right-click the problem you want and choose **Set as Startup Item**.
3. Select **Release** and **x64**.
4. Choose **Build → Build Solution**, then **Debug → Start Without Debugging** (`Ctrl+F5`).

Problems 022 and 042 read their input files by relative filename, so run them with their project folder as the working directory.

Generated build outputs and per-user Visual Studio settings are excluded by `.gitignore`.

Note that some solutions may take a while to run because the author is not an efficient programmer.
