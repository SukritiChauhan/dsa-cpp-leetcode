/*
 * 424. Longest Repeating Character Replacement
 * Pattern    : Sliding Window (window valid while length - maxCount <= k)
 * Difficulty : Medium
 * Link       : https://leetcode.com/problems/longest-repeating-character-replacement/
 *
 * Brute force: try every start, extend the end and track letter counts. O(n^2) time, O(1) space.
 * Optimal    : window with a letter-count map and maxCount. changes needed = length - maxCount.
 *              If it is more than k, remove the left letter and move left. O(n) time, O(1) space.
 * Why        : maxCount is never lowered on shrink. A longer answer can only appear when
 *              maxCount really grows, so an old higher value never gives a wrong answer.
 * Confidence : _/5
 */
#include <iostream>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int>mp;
        int best=0, left=0, maxcount=0;
        for(int right=0;right<s.size();right++){
            mp[s[right]]++;
            maxcount=max(maxcount,mp[s[right]]);
            if((right-left+1)-maxcount>k){
                mp[s[left]]--;
                left++;
            }
            best=max(best,right-left+1);
        }
        return best;

    }
};

int main() {
    Solution sol;
    cout << sol.characterReplacement("AABABBA", 1) << endl;  // 4
    cout << sol.characterReplacement("ABAB", 2) << endl;     // 4
    return 0;
}