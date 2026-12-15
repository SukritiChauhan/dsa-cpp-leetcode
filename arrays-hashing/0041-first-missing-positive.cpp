/*
 * 41. First Missing Positive
 * Pattern    : Arrays and Hashing (hash set)
 * Difficulty : Hard
 * Link       : https://leetcode.com/problems/first-missing-positive/
 *
 * Brute force: for each x = 1, 2, 3... scan the whole array -> O(n^2) time, O(1) space
 * Optimal    : put all numbers in a set, test 1..n+1 in order -> O(n) time, O(n) space
 * Follow-up  : O(1) space by swapping each num to index num-1 (cyclic sort)
 * Confidence : _/5
 */
#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        unordered_set<int> st;
        for (int x : nums) {
            st.insert(x);
        }
        for (int i = 1; i <=nums.size()+1;i++){
          if(!st.count(i)) return i;
            }
        return -1; // never reached
    }
};

int main() {
    Solution s;
    vector<int> a = {3, 4, -1, 1};
    vector<int> b = {1, 2, 0};
    vector<int> c = {7, 8, 9};
    cout << s.firstMissingPositive(a) << endl; // 2
    cout << s.firstMissingPositive(b) << endl; // 3
    cout << s.firstMissingPositive(c) << endl; // 1
}