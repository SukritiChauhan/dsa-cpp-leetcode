// LeetCode 74. Search a 2D Matrix (Medium)
// Problem: search a target in a row-sorted matrix whose rows are also ordered.
// Pattern: Binary search on a flattened matrix
//
// Brute force: check every cell -> O(m*n) time, O(1) space
// Optimal:     binary search over positions 0..m*n-1, converting
//              mid -> (mid / n, mid % n) -> O(log(m*n)) time, O(1) space
//
// Why: the matrix read row by row is one sorted list, so binary search applies.
// Note: low = mid + 1 / high = mid - 1 skips the checked middle, which
//       guarantees the loop ends.
// Revised: 8 Dec 2026 | Confidence: _/5

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();

        int low = 0, high = m * n - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int row = mid / n;
            int col = mid % n;
            int value = matrix[row][col];

            if (value == target) {
                return true;
            } else if (value < target) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return false;
    }
};

int main() {
    Solution s;
    vector<vector<int>> m = {{1, 3, 5, 7}, {10, 11, 16, 20}, {23, 30, 34, 60}};
    cout << s.searchMatrix(m, 3) << endl;     // expected: 1 (true)
    cout << s.searchMatrix(m, 13) << endl;    // expected: 0 (false)
    cout << s.searchMatrix(m, 60) << endl;    // expected: 1 (last element)
    return 0;
}