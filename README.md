# DSA in C++ | LeetCode Solutions

C++ solutions to LeetCode problems, grouped by pattern for interview preparation. Every solution documents the brute force and the optimal approach, with time and space complexity and the reasoning behind it.

Language: C++17 | Platform: LeetCode | Patterns: 13 | Status: updated daily

## Table of Contents

- How each solution is documented
- Pattern cheat sheet
- Solutions by pattern
- Repository structure
- Roadmap
- Run a solution locally

## How each solution is documented

Every .cpp file starts with a header:

```cpp
// LeetCode <number>. <title> (<difficulty>)
// Problem: one-line statement
// Pattern: the technique that unlocks the problem
//
// Brute force: approach -> time, space
// Optimal:     approach -> time, space
//
// Why: short intuition for why it works
// Revised: date | Confidence: n/5
```

## Pattern cheat sheet

| If you see... | Think... |
|---|---|
| find a pair or complement | hash map |
| "does x exist" in O(1) | hash set |
| left and right context for each index | prefix and suffix arrays |
| subarray with sum k (negatives allowed) | prefix sum + hash map |
| count subarrays with sum = goal (binary or non-negative values) | prefix sum + hash map; look up prefix - goal before inserting the current prefix |
| subarray sum divisible by k | prefix sum + map of remainders; same remainder means the stretch between is a multiple of k |
| longest subarray with equal 0s and 1s | prefix sum + hash map (store first index) |
| longest or shortest substring or subarray | sliding window |
| sorted array, pair or triplet | two pointers |
| longest substring after at most k replacements | sliding window; valid while window length - maxCount of one letter <= k |
| matrix cell is zero | use first row and column as markers to zero its row and column |

## Solutions by pattern

### 1. Arrays and Hashing

| # | Problem | Key idea | Brute Force | Optimal | Code |
|---|---|---|---|---|---|
| 1 | Two Sum | Map of value to index; check before inserting | O(n²) time, O(1) space | O(n) time, O(n) space | [code](arrays-hashing/0001-two-sum.cpp) |
| 238 | Product of Array Except Self | Left pass, then right pass with running products | O(n²) time, O(1) space | O(n) time, O(1) extra space | [code](arrays-hashing/0238-product-of-array-except-self.cpp) |
| 128 | Longest Consecutive Sequence | Set; start a run only where x-1 is absent | O(n³) time, O(1) space | O(n) time, O(n) space | [code](arrays-hashing/0128-longest-consecutive-sequence.cpp) |
| 73 | Set Matrix Zeroes | Use first row and column as in-place markers; handle both separately | O(m*n) time, O(m+n) space | O(m*n) time, O(1) extra space | [code](arrays-hashing/0073-set-matrix-zeroes.cpp) |
| 36 | Valid Sudoku | Three boolean tracking arrays for rows, columns and 3×3 boxes | Check rows, columns and boxes separately | O(1) time, O(1) space | [code](arrays-hashing/0036-valid-sudoku.cpp) |
| 217 | Contains Duplicate | Set of seen numbers; return true on a repeat | O(n²) time, O(1) space | O(n) time, O(n) space | [code](arrays-hashing/0217-contains-duplicate.cpp) |
| 387 | First Unique Character in a String | Count letters in pass 1; first index with count 1 in pass 2 | O(n²) time, O(1) space | O(n) time, O(1) space | [code](arrays-hashing/0387-first-unique-character-in-a-string.cpp) |
| 242 | Valid Anagram | Count letters of s up, letters of t down; all zeros means anagram | O(n log n) time (sort both) | O(n) time, O(1) space | [code](arrays-hashing/0242-valid-anagram.cpp) |
| 41 | First Missing Positive | Put all numbers in a set; answer is the first of 1..n+1 not in it | O(n²) time, O(1) space | O(n) time, O(n) space | [code](arrays-hashing/0041-first-missing-positive.cpp) |
| 118 | Pascal's Triangle | Each row starts and ends with 1; middle = two numbers above added | O(n·k) with nCr formula | O(n²) time, O(1) extra space | [code](arrays-hashing/0118-pascals-triangle.cpp) |

### 2. Prefix Sum

| # | Problem | Key idea | Brute Force | Optimal | Code |
|---|---|---|---|---|---|
| 560 | Subarray Sum Equals K | Prefix sum + map of counts, start with {0: 1} | O(n²) time, O(1) space | O(n) time, O(n) space | [code](prefix-sum/0560-subarray-sum-equals-k.cpp) |
| 525 | Contiguous Array | Convert 0 to -1 and 1 to +1; store first index of each prefix sum | O(n²) time, O(1) space | O(n) time, O(n) space | [code](prefix-sum/0525-contiguous-array.cpp) |
| 930 | Binary Subarrays With Sum | Same as #560 with goal; check the map first, then insert the current prefix | O(n²) time, O(1) space | O(n) time, O(n) space | [code](prefix-sum/0930-binary-subarrays-with-sum.cpp) |
| 974 | Subarray Sums Divisible by K | Key is the remainder ((prefix % k) + k) % k; same remainder gives a valid subarray | O(n²) time, O(1) space | O(n) time, O(k) space | [code](prefix-sum/0974-subarray-sums-divisible-by-k.cpp) |

### 3. Sliding Window

| # | Problem | Key idea | Brute Force | Optimal | Code |
|---|---|---|---|---|---|
| 3 | Longest Substring Without Repeating Characters | Map of last index; left = max(left, last + 1) | O(n²) time, O(min(n, alphabet)) space | O(n) time, O(min(n, alphabet)) space | [code](sliding-window/0003-longest-substring-without-repeating-characters.cpp) |
| 76 | Minimum Window Substring | Window + need-map + missing counter; shrink while valid | O(n²·m) time, O(m) space | O(n + m) time, O(alphabet) space | [code](sliding-window/0076-minimum-window-substring.cpp) |
| 424 | Longest Repeating Character Replacement | Window is valid while length - maxCount <= k; remove the left letter when invalid | O(n²) time, O(1) space | O(n) time, O(1) space | [code](sliding-window/0424-longest-repeating-character-replacement.cpp) |
| 713 | Subarray Product Less Than K | Shrink while product >= k; count valid subarrays using right - left + 1 | O(n²) time, O(1) space | O(n) time, O(1) space | [code](sliding-window/0713-subarray-product-less-than-k.cpp) |


### 4. Two Pointers

| # | Problem | Key idea | Brute Force | Optimal | Code |
|---|---|---|---|---|---|
| 75 | Sort Colors | Three pointers; swap 0s left, 2s right, 1s stay | O(n) time, 2 passes (count), O(1) space | O(n) time, 1 pass, O(1) space | [code](two-pointers/0075-sort-colors.cpp) |

### 5. Binary Search

| # | Problem | Key idea | Brute Force | Optimal | Code |
|---|---|---|---|---|---|
| 74 | Search a 2D Matrix | Binary search on the flattened matrix; row = mid / n, col = mid % n | O(m·n) time, O(1) space | O(log(m·n)) time, O(1) space | [code](binary-search/0074-search-a-2d-matrix.cpp) |

### 6. Linked List

Upcoming.

### 7. Stack

Upcoming.

### 8. Trees and BST

Upcoming.

### 9. Heap

Upcoming.

### 10. Graphs

Upcoming.

### 11. Backtracking

Upcoming.

### 12. Dynamic Programming

| # | Problem | Key idea | Brute Force | Optimal | Code |
|---|---|---|---|---|---|
| 338 | Counting Bits | Use previously calculated bit counts to calculate the next count | Count set bits separately for every number | O(n) time, O(n) space | [code](dynamic-programming/0338-counting-bits.cpp) |

### 13. Greedy and Intervals

Upcoming.

## Repository structure

```text
arrays-hashing/       prefix-sum/          sliding-window/
two-pointers/         binary-search/       linked-list/
stack/                trees/               heap/
graphs/               backtracking/        dynamic-programming/
greedy-intervals/
```

Files are named <4-digit problem number>-<title>.cpp, for example 0003-longest-substring-without-repeating-characters.cpp.

## Roadmap

1. Arrays and hashing
2. Prefix sum
3. Sliding window (in progress)
4. Two pointers
5. Binary search (in progress)
6. Linked list
7. Stack
8. Trees and BST
9. Heap
10. Graphs
11. Backtracking
12. Dynamic programming
13. Greedy and intervals

## Run a solution locally

```bash
git clone https://github.com/SukritiChauhan/dsa-cpp-leetcode.git
cd dsa-cpp-leetcode/arrays-hashing
g++ -std=c++17 0001-two-sum.cpp -o out && ./out
```

## About

C++ solutions to LeetCode problems, organized by pattern, with approach and time/space complexity notes.
Last practice: 2026-12-14
Revised: arrays, strings, stack basics
