
 // LeetCode 525. Contiguous Array (Medium)
 // Problem: find the maximum length of a contiguous subarray with equal 0s and 1s.
 // Pattern: Prefix Sum + Hash Map
 // Brute force: check all subarrays and count 0s and 1s -> O(n^2) time, O(1) space
 // Optimal:     convert 0 to -1 and 1 to +1; store first index of each prefix sum -> O(n) time, O(n) space
 // Why: equal prefix sums mean the elements between them sum to zero,
 //      which means equal numbers of 0s and 1s.
 // Note: initialise prefixSum 0 at index -1 to handle subarrays starting at index 0.
 //       Store only the first occurrence of each prefix sum.
 // Revised: 9 Dec 2026

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int,int>mp;
        mp[0]=-1;
        int prefixsum=0, maxLen=0;

        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                prefixsum-=1;
            }
            else{
                prefixsum+=1;
            }

            if(mp.find(prefixsum)!=mp.end()){
                int length=i-mp[prefixsum];
                maxLen=max(maxLen, length);

            }
            else{
                mp[prefixsum]=i;
            }
        }
        return maxLen;

    }
};

int main() {
    Solution s;
    vector<int> nums = {0, 1, 0};

    cout << s.findMaxLength(nums) << endl;  // expected: 2

    return 0;
}
