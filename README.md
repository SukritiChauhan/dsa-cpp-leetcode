# DSA in C++ | NeetCode 150 Solutions

C++ solutions to the NeetCode 150 problem list, grouped by NeetCode's 18 categories and solved in
the same order. Every solution documents the brute force and the optimal approach, with time and
space complexity and the reasoning behind it.

**Language:** C++17 | **List:** NeetCode 150 | **Categories:** 18 | **Solved in this repo:** 14/ 150

---

## Table of Contents
- [How each solution is documented](#how-each-solution-is-documented)
- [Pattern cheat sheet](#pattern-cheat-sheet)
- [Solutions by category](#solutions-by-category)
- [Repository structure](#repository-structure)
- [Roadmap](#roadmap)
- [Run a solution locally](#run-a-solution-locally)

---

## How each solution is documented
Every `.cpp` file starts with a header:

```cpp
/*
 * <number>. <title>
 * Pattern    : the technique that unlocks the problem
 * Difficulty : Easy / Medium / Hard
 * Link       : LeetCode problem URL
 *
 * Brute force: approach -> time, space
 * Optimal    : approach -> time, space
 * Confidence : n/5
 */
```

## Pattern cheat sheet
| If you see... | Think... |
|---|---|
| find a pair or complement | hash map |
| "does x exist" in O(1) | hash set |
| count letters, compare strings by their letters | frequency array (26 or 128 slots) |
| left and right context for each index | prefix and suffix arrays |
| longest or shortest substring or subarray | sliding window |
| longest substring after at most k replacements | sliding window; valid while window length - maxCount of one letter <= k |
| sorted array, pair or triplet | two pointers |
| matrix cell is zero | use first row and column as markers to zero its row and column |

---

## Solutions by category

### 1. Arrays and Hashing (6 / 9)
| # | Problem | Key idea | Brute Force | Optimal | Code |
|---|---------|----------|-------------|---------|------|
| 217 | Contains Duplicate | Set of seen numbers; return true on a repeat | O(n²) time, O(1) space | O(n) time, O(n) space | [code](arrays-hashing/0217-contains-duplicate.cpp) |
| 242 | Valid Anagram | Count letters of s up, letters of t down; all zeros means anagram | O(n log n) time (sort both) | O(n) time, O(1) space | [code](arrays-hashing/0242-valid-anagram.cpp) |
| 1 | Two Sum | Map of value to index; check before inserting | O(n²) time, O(1) space | O(n) time, O(n) space | [code](arrays-hashing/0001-two-sum.cpp) |
| 238 | Product of Array Except Self | Left pass, then right pass with running products | O(n²) time, O(1) space | O(n) time, O(1) extra space | [code](arrays-hashing/0238-product-of-array-except-self.cpp) |
| 36 | Valid Sudoku | Three boolean tracking arrays for rows, columns and 3×3 boxes | Check rows, columns and boxes separately | O(1) time, O(1) space | [code](arrays-hashing/0036-valid-sudoku.cpp) |
| 128 | Longest Consecutive Sequence | Set; start a run only where x-1 is absent | O(n³) time, O(1) space | O(n) time, O(n) space | [code](arrays-hashing/0128-longest-consecutive-sequence.cpp) |

### 2. Two Pointers (1 / 5)
| # | Problem | Key idea | Brute Force | Optimal | Code |
|---|---------|----------|-------------|---------|------|
| 167 | Two Sum II - Input Array Is Sorted | Pointers at both ends of the sorted array; sum too small moves left up, too big moves right down | O(n²) time, O(1) space | O(n) time, O(1) space | [code](two-pointers/0167-two-sum-ii-input-array-is-sorted.cpp) |

### 3. Sliding Window (3 / 6)
| # | Problem | Key idea | Brute Force | Optimal | Code |
|---|---------|----------|-------------|---------|------|
| 3 | Longest Substring Without Repeating Characters | Map of last index; left = max(left, last + 1) | O(n²) time, O(min(n, alphabet)) space | O(n) time, O(min(n, alphabet)) space | [code](sliding-window/0003-longest-substring-without-repeating-characters.cpp) |
| 424 | Longest Repeating Character Replacement | Window is valid while length - maxCount <= k; remove the left letter when invalid | O(n²) time, O(1) space | O(n) time, O(1) space | [code](sliding-window/0424-longest-repeating-character-replacement.cpp) |
| 76 | Minimum Window Substring | Window + need-map + missing counter; shrink while valid | O(n²·m) time, O(m) space | O(n + m) time, O(alphabet) space | [code](sliding-window/0076-minimum-window-substring.cpp) |

### 4. Binary Search (2/ 7)
| # | Problem | Key idea | Brute Force | Optimal | Code |
|---|---------|----------|-------------|---------|------|
| 74 | Search a 2D Matrix | Binary search on the flattened matrix; row = mid / n, col = mid % n | O(m·n) time, O(1) space | O(log(m·n)) time, O(1) space | [code](binary-search/0074-search-a-2d-matrix.cpp) |
| 4 | Median of Two Sorted Arrays | Binary search on how many items the smaller array puts in the left half; valid cut when l1 <= r2 and l2 <= r1 | O(m+n) time, O(m+n) space (merge) | O(log(min(m,n))) time, O(1) space | [code](binary-search/0004-median-of-two-sorted-arrays.cpp) |

### 5. Linked List (0 / 11)
_Upcoming._

### 6. Stack (0 / 6)
_Upcoming._

### 7. Trees (0 / 15)
_Upcoming._

### 8. Tries (0 / 3)
_Upcoming._

### 9. Backtracking (0 / 10)
_Upcoming._

### 10. Heap / Priority Queue (0 / 7)
_Upcoming._

### 11. Graphs (0 / 13)
_Upcoming._

### 12. Advanced Graphs (0 / 6)
_Upcoming._

### 13. 1-D Dynamic Programming (0 / 12)
_Upcoming._

### 14. 2-D Dynamic Programming (0 / 11)
_Upcoming._

### 15. Greedy (0 / 8)
_Upcoming._

### 16. Intervals (0 / 6)
_Upcoming._

### 17. Bit Manipulation (1 / 7)
| # | Problem | Key idea | Brute Force | Optimal | Code |
|---|---------|----------|-------------|---------|------|
| 338 | Counting Bits | Use previously calculated bit counts to calculate the next count | Count set bits separately for every number | O(n) time, O(n) space | [code](bit-manipulation/0338-counting-bits.cpp) |

### 18. Math and Geometry (1 / 8)
| # | Problem | Key idea | Brute Force | Optimal | Code |
|---|---------|----------|-------------|---------|------|
| 73 | Set Matrix Zeroes | Use first row and column as in-place markers; handle both separately | O(m*n) time, O(m+n) space | O(m*n) time, O(1) extra space | [code](math-geometry/0073-set-matrix-zeroes.cpp) |

---

## Repository structure
```
arrays-hashing/          two-pointers/          sliding-window/
binary-search/           linked-list/           stack/
trees/                   tries/                 backtracking/
heap/                    graphs/                advanced-graphs/
1d-dynamic-programming/  2d-dynamic-programming/  greedy/
intervals/               bit-manipulation/      math-geometry/
```
Files are named `<4-digit problem number>-<title>.cpp`, for example `0003-longest-substring-without-repeating-characters.cpp`.

## Roadmap
- [ ] 1. Arrays and hashing (in progress)
- [ ] 2. Two pointers (in progress)
- [ ] 3. Sliding window
- [ ] 4. Binary search
- [ ] 5. Linked list
- [ ] 6. Stack
- [ ] 7. Trees
- [ ] 8. Tries
- [ ] 9. Backtracking
- [ ] 10. Heap / priority queue
- [ ] 11. Graphs
- [ ] 12. Advanced graphs
- [ ] 13. 1-D dynamic programming
- [ ] 14. 2-D dynamic programming
- [ ] 15. Greedy
- [ ] 16. Intervals
- [ ] 17. Bit manipulation
- [ ] 18. Math and geometry

## Run a solution locally
```bash
git clone https://github.com/SukritiChauhan/dsa-cpp-leetcode.git
cd dsa-cpp-leetcode/arrays-hashing
g++ -std=c++17 0001-two-sum.cpp -o out && ./out
```