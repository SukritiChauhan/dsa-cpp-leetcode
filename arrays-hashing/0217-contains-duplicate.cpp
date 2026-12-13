/*
 * 217. Contains Duplicate
 * Pattern    : Arrays and Hashing (hash set)
 * Difficulty : Easy
 * Link       : https://leetcode.com/problems/contains-duplicate/
 *
 * Brute force: compare every pair. O(n^2) time, O(1) space.
 * Optimal    : keep a set of seen numbers; return true on a repeat. O(n) time, O(n) space.
 * Confidence : _/5
 */
#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> st;
        for (int x : nums) {
            if(st.count(x)) return true;
            st.insert(x);
            
        }
        return false;
    }
};

int main() {
    Solution s;
    vector<int> a = {1,2,3,1}, b = {1,2,3,4};
    cout << s.containsDuplicate(a) << endl;  // 1
    cout << s.containsDuplicate(b) << endl;  // 0
    return 0;
}