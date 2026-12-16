/*
 * 118. Pascal's Triangle
 * Pattern    : Arrays and Hashing (build each row from the previous row)
 * Difficulty : Easy
 * Link       : https://leetcode.com/problems/pascals-triangle/
 *
 * Brute force: each value by the nCr formula -> heavy factorials, overflow risk
 * Optimal    : row[j] = prev[j-1] + prev[j] -> O(numRows^2) time, O(1) extra space
 * Confidence : 4/5
 */
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        for (int i = 0; i < numRows; i++) {
            vector<int> row(i + 1, 1);
            for (int j = 1; j < i; j++) {
                row[j] = ans[i - 1][j - 1] + ans[i - 1][j];
            }
            ans.push_back(row);
        }
        return ans;
    }
};

int main() {
    Solution s;
    vector<vector<int>> t = s.generate(5);
    for (auto& r : t) {
        for (int x : r) cout << x << " ";
        cout << endl;
    }
}