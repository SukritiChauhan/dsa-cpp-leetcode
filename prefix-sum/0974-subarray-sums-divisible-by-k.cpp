/*
 * 974. Subarray Sums Divisible by K
 * Pattern    : Prefix Sum + Hash Map (remainders)
 * Difficulty : Medium
 * Link       : https://leetcode.com/problems/subarray-sums-divisible-by-k/
 *
 * Brute force: try every start and end, check sum % k == 0. O(n^2) time, O(1) space.
 * Optimal    : two prefix sums with the same remainder mod k give a subarray whose sum
 *              is a multiple of k. Map {remainder: count}, start {0:1}.
 *              O(n) time, O(k) space.
 * Gotcha     : C++ % can be negative, so use ((prefix % k) + k) % k.
 * Confidence : _/5
 */

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        mp[0]=1;
        int prefix=0,count=0;

        for(int x:nums){
            prefix+=x;
            int rem=((prefix%k)+k)%k;
            count+=mp[rem];
            mp[rem]++;
        }
        return count;
    }
};

int main() {
    Solution s;
    vector<int> a = {4,5,0,-2,-3,1};
    vector<int> b = {5};
    cout << s.subarraysDivByK(a, 5) << endl;  // 7
    cout << s.subarraysDivByK(b, 9) << endl;  // 0
    return 0;
}