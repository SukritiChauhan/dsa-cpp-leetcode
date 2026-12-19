/*
 * 338. Counting Bits
 * Pattern    : Arrays and Hashing (bit trick, reuse earlier answers)
 * Difficulty : Easy
 * Link       : https://leetcode.com/problems/counting-bits/
 *
 * Brute force: for every i, count its 1 bits one by one. O(n log n) time, O(1) extra space.
 * Optimal    : ans[i] = ans[i / 2] + (i % 2). Cutting the last bit gives i / 2, an
 *              answer we already have; add the last bit back. O(n) time, O(1) extra space.
 * Confidence : _/5
 */
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans(n + 1, 0);
        for(int i=1; i<=n;i++){
            ans[i]=ans[i/2]+(i%2);
        }
        return ans;
    }
};

int main() {
    Solution s;
    for (int x : s.countBits(5)) cout << x << " ";   // 0 1 1 2 1 2
    cout << endl;
    for (int x : s.countBits(2)) cout << x << " ";   // 0 1 1
    cout << endl;
    return 0;
}