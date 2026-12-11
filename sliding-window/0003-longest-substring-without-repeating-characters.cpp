// LeetCode 3. Longest Substring Without Repeating Characters (Medium)
// Problem: length of the longest substring with no repeated characters.
// Pattern: Sliding window + hash map
//
// Brute force: check every substring, using a set and stopping at the first
//              repeat -> O(n^2) time, O(min(n, alphabet)) space
// Optimal:     sliding window; map of char -> last index; on a repeat, jump
//              left to just after the old copy
//              -> O(n) time, O(min(n, alphabet)) space
//
// Why: left and right only move forward, so each character is handled about
//      once, instead of restarting the scan from every position.
// Note: left = max(left, last + 1) so left never moves backward ("abba").
// Revised: 8 Dec 2026 | Confidence: _/5

#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>mp;
        int left=0, best=0;

        for(int right=0; right<s.size();right++){
            if(mp.count(s[right])){
                left=max(left, mp[s[right]]+1);
            }
            mp[s[right]]=right;
            best= max(best, right-left+1);
        }

        return best;
    }
};

int main() {
    Solution sol;
    cout << sol.lengthOfLongestSubstring("abcabcbb") << endl;   // expected: 3
    cout << sol.lengthOfLongestSubstring("bbbbb") << endl;      // expected: 1
    cout << sol.lengthOfLongestSubstring("pwwkew") << endl;     // expected: 3
    cout << sol.lengthOfLongestSubstring("abba") << endl;       // expected: 2
    cout << sol.lengthOfLongestSubstring("") << endl;           // expected: 0
    return 0;
}