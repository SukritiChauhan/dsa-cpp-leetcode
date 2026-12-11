// LeetCode 1. Two Sum (Easy)
// Problem: return indices of two numbers that add up to target.
// Pattern: Hash map (complement lookup)
// Brute force: check all pairs        -> O(n^2) time, O(1) space
// Optimal:     map of value -> index  -> O(n) time avg, O(n) space
// Why: remembering seen numbers makes each lookup O(1) instead of O(n).
// Note: check the map BEFORE inserting so an element never pairs with itself.
// Follow-up (sorted array): two pointers -> O(n) time, O(1) space.
// Revised: 7 Dec 2026 

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>seen;
        for(int i=0;i<nums.size();i++){
            int need=target-nums[i];
            if(seen.count(need)){
                return{seen[need],i};
            }
            seen[nums[i]]=i;
        }
        return {};
    }
};

int main() {
    Solution s;
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;
    vector<int> ans = s.twoSum(nums, target);
    cout << ans[0] << " " << ans[1] << endl;   // expected: 0 1
    return 0;
}