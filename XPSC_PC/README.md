# XPSC Programming Challenges

This repository contains a collection of C++ solutions for various competitive programming and algorithmic problems. All solutions are written in modern C++ and utilize Fast I/O for optimal performance.

## 📁 Repository Structure and Problems

Below is the list of problems solved in this workspace:

### 1. [Male Them Equal](male_them_equal.cpp)
**Description:** Given two binary strings `A` and `B` of length `N` and a value `K`. Determines whether it is possible to make them equal in at most `K` operations. Each operation consists of changing a character ('0' to '1' or '1' to '0').
**Key Concepts:** String Manipulation, Counting.

### 2. [Find the MIN](find_the_MIN.cpp)
**Description:** Processes a dynamic array supporting two types of queries: 
- `1 X`: Add an element `X` to the array.
- `2`: Find the minimum element, print it, and erase all its occurrences.
**Key Concepts:** Data Structures, `std::set`.

### 3. [Erase the Twins](erase_the_twins.cpp)
**Description:** Given a string, continuously find and erase identical adjacent characters until no more adjacent duplicates exist. Determines the minimum possible length of the resulting string.
**Key Concepts:** Stack Simulation, `std::string::pop_back`.

### 4. [Array Reconstruction](array_reconstruction.cpp)
**Description:** Reconstruct an array by finding the exact number of ways two non-negative elements can be added back to a modified array such that the new sum equals the given original sum.
**Key Concepts:** Math, Combinatorics.

### 5. [MinMax Quest](minmax_quest.cpp)
**Description:** Perform complex queries on a collection:
- `1 X`: Add element `X`.
- `2`: Print the element with the minimum occurrences (or the largest element if there's a tie), then erase half of its current occurrences.
**Key Concepts:** Advanced Data Structures, `std::map`, `std::set<pair<int, int>>`.

### 6. [Cut the Edge](cut_the_edge.cpp)
**Description:** Given a directed tree, simulate $Q$ query operations where edges are deleted. The tree splits into a forest of disconnected components. The problem calculates the strength (determined by node depth $\text{depth} \times 2$) for all nodes in their corresponding independent trees after all cuts.
**Key Concepts:** Graphs, Trees, Breadth-First Search (BFS), Forests.

## 🚀 Compilation & Execution

These solutions are intended to be compiled with `g++`. A typical command to compile a file:

```bash
g++ -O3 -std=c++17 <filename.cpp> -o solution
./solution
```

*Note: Fast I/O is enabled in all source files (`ios::sync_with_stdio(false); cin.tie(NULL);`). Ensure you are using `\n` instead of `endl` for competitive programming environments.*

