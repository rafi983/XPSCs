# XPSC_MC - Competitive Programming Solutions

This repository contains C++ solutions to various algorithmic and competitive programming problems.

## Problems Overview

Here is a brief description of the solutions included in this project:

### 1. `lucky_detector.cpp`
A program to help Hablu determine if a number is "lucky." A number is considered lucky if it contains the digit `7` at least once in its decimal representation. The logic primarily relies on reading the input as a string and checking for the character '7'.

### 2. `first_&_last.cpp`
Given an array of integers, this program identifies the first and last (1-based) index of each distinct value. The output prints each distinct value along with its first and last indices, automatically sorted in ascending order by value. This solution effectively utilizes the C++ STL `map` to efficiently store and automatically sort the keys.

### 3. `string_vanisher.cpp`
A string erasure problem where the goal is to erase the entire string in the minimum number of operations. In one operation, you can choose a subsequence with no two adjacent characters and erase them. This is mathematically handled by continually halving the string's length, resulting in a minimum number of operations equal to `⌊log₂ N⌋ + 1`.

### 4. `mina_and_moni.cpp`
A dynamic programming problem where a set of coins must be divided into two halves to minimize the difference in sum between them. The two parts must differ in size by at most 1 (i.e., subsets of lengths `⌊N/2⌋` and `⌈N/2⌉`). The algorithm leverages 2D DP to calculate achievable sums for specific subset sizes, iterating to find the division with the minimum sum difference.

## Usage

Each C++ file can be compiled and run individually using any standard C++ compiler, for example, `g++`.

```bash
g++ -o lucky lucky_detector.cpp
./lucky
```

Make sure to provide input following the problem's expected format (often taking testcases from standard input).

