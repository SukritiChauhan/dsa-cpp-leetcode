/*
 * 930. Binary Subarrays With Sum
 * Pattern    : Prefix Sum + Hash Map (same idea as #560)
 * Difficulty : Medium
 * Link       : https://leetcode.com/problems/binary-subarrays-with-sum/
 *
 * Brute force: try every start and end, add up each subarray. O(n^2) time, O(1) space.
 * Optimal    : keep a running prefix sum. A subarray ending here sums to goal if an
 *              earlier prefix equals (prefix - goal). A map stores how many times each
 *              prefix has appeared, starting with {0:1}. O(n) time, O(n) space.
 * Gotcha     : check the map first, then add the current prefix. Otherwise goal = 0 breaks.
 * Confidence : _/5
 */
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
     unordered_map<int,int>mp;
     mp[0]=1;
     int prefixsum=0,count=0;

     for(int x :nums){
        prefixsum+=x;
        int need=prefixsum-goal;
        if(mp.count(need)){
            count+=mp[need];
        }
        mp[prefixsum]++;
     }
     return count;
    }
};

int main() {
    Solution s;
    vector<int> a = {1,0,1,0,1};
    vector<int> b = {0,0,0,0,0};
    cout << s.numSubarraysWithSum(a, 2) << endl;  // 4
    cout << s.numSubarraysWithSum(b, 0) << endl;  // 15
    return 0;
}