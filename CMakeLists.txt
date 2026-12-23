cmake_minimum_required(VERSION 4.0)
project(AdventOfCode)

set(CMAKE_CXX_STANDARD 20)

add_executable(AdventOfCode main.cpp
        solutions/type_signatures.h

        solutions/2025/2025_includes.h
        solutions/2025/Day1_1.cpp
        solutions/2025/Day1_1.h
        solutions/2025/Day1_2.cpp
        solutions/2025/Day1_2.h
        solutions/2025/Day2_1.cpp
        solutions/2025/Day2_1.h
        solutions/2025/Day2_2.cpp
        solutions/2025/Day2_2.h
        solutions/2025/Day3_1.cpp
        solutions/2025/Day3_1.h
        solutions/2025/Day3_2.cpp
        solutions/2025/Day3_2.h
        solutions/2025/Day4_1.cpp
        solutions/2025/Day4_1.h
        solutions/2025/Day4_2.cpp
        solutions/2025/Day4_2.h
        solutions/2025/Day5_1.cpp
        solutions/2025/Day5_1.h
        solutions/2025/Day5_2.cpp
        solutions/2025/Day5_2.h
        solutions/2025/Day6_1.cpp
        solutions/2025/Day6_1.h
        solutions/2025/Day6_2.cpp
        solutions/2025/Day6_2.h
        solutions/2025/Day7_1.cpp
        solutions/2025/Day7_1.h
        solutions/2025/Day7_2.cpp
        solutions/2025/Day7_2.h
        solutions/2025/Day8_1.cpp
        solutions/2025/Day8_1.h
        solutions/2025/Day8_2.cpp
        solutions/2025/Day8_2.h

        solutions/2026/2026_includes.h
        solutions/2026/solution_2026_1_1.h
        solutions/2026/solution_2026_1_1.cpp
        solutions/2026/solution_2026_1_2.h
        solutions/2026/solution_2026_1_2.cpp
        solutions/2026/solution_2026_2_1.cpp
        solutions/2026/solution_2026_2_1.h
        solutions/2026/solution_2026_2_2.cpp
        solutions/2026/solution_2026_2_2.h
)