# XPSC_SC_FINAL

This repository contains C++ solutions for various competitive programming problems. Each file represents a solution to a specific problem.

## Problems Solved

### 1. Sticker Position Sum (`sticker.cpp`)
Calculates the sum of positions for each sticker type from an array of sticker types and prints them in ascending order of sticker types.
- **Concepts used**: `std::map`

### 2. Sort the String (`sort_the_string.cpp`)
Sorts a string based on character frequencies:
- Characters with odd frequencies appear first in ascending order of frequency, resolving ties alphabetically.
- Characters with even frequencies appear afterwards in ascending order of frequency, resolving ties alphabetically.
- **Concepts used**: Maps, custom sorting comparators.

### 3. Maximum Adjacent Sum (`max_adjacent_sum.cpp`)
Finds the maximum possible sum of adjacent elements in an array after rearranging elements at even positions (0-based indexing: 1st, 3rd, etc.), while odd positions remain fixed.
- **Concepts used**: Greedy algorithm.

### 4. Lost in the Maze (`lost_in_the_maze.cpp`)
Determines if an island map is useful by checking if the number of border islands is strictly greater than the number of center islands.
- **Concepts used**: Breadth-First Search (BFS), Grid Traversal.

### 5. The Walk on Number Street (`the_walk_on_number_street.cpp`)
Uses a sliding window approach to find the maximum number at every position covered by a window of size `K`.
- **Concepts used**: Sliding window, `std::deque`.

### 6. Treasure Hunt (`treasure_hunt.cpp`)
Given `N` spots with treasures of unique power values, finds the maximum total power that can be collected picking at most `K` treasures within `W` energy, where the `i`-th spot costs `i` energy.
- **Concepts used**: Dynamic Programming (0/1 Knapsack variation with maximum item restrict).

## How to Compile and Run
You can compile and run any of these solutions using a standard C++ compiler like `g++`.

```bash
g++ sequence_file.cpp -o program_name
./program_name
```

