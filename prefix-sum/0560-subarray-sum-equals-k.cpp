// LeetCode 560. Subarray Sum Equals K (Medium)
// Problem: count contiguous subarrays whose sum equals k.
// Pattern: Prefix sum + hash map
//
// Brute force: two nested loops, running sum -> O(n^2) time, O(1) space
// Optimal:     hash map of prefix sums       -> O(n) time avg, O(n) space
//
// Why: a subarray sum is a difference of two prefix sums, so look up
//      (prefix - k) in the map instead of rescanning.
// Revised: 7 Dec 2026 

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mp;   // prefix sum -> times seen
        mp[0] = 1;
        int prefix = 0, count = 0;
        for (int i = 0; i < nums.size(); i++) {
            prefix+=nums[i];
            if(mp.count(prefix-k)){
                count+=mp[prefix-k];

            }
            mp[prefix]++;
        }
        return count;
    }
};

int main() {
    Solution s;

    vector<int> a = {1, 2, 3};
    cout << s.subarraySum(a, 3) << endl;    // expected: 2

    vector<int> b = {1, 1, 1};
    cout << s.subarraySum(b, 2) << endl;    // expected: 2

    vector<int> c = {1, -1, 0};
    cout << s.subarraySum(c, 0) << endl;    // expected: 3

    return 0;
}
