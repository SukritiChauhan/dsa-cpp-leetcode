// LeetCode 76. Minimum Window Substring (Hard)
// Problem: smallest substring of s containing every character of t
//          (with duplicates); return "" if none exists.
// Pattern: Sliding window + frequency map + "missing" counter
//
// Brute force: check every substring of s against t
//              -> O(n^2 * m) time or worse, O(m) space
// Optimal:     grow right until the window is valid (missing == 0), then
//              shrink left while it stays valid, tracking the smallest window
//              -> O(n + m) time, O(alphabet) space
//
// Why: each character enters the window once (right) and leaves once (left),
//      so the total work is linear instead of re-checking every substring.
// Note: mp[c] > 0 means c is still needed; <= 0 means enough or an extra.
//       missing changes only when a count crosses that line.
// Revised: 8 Dec 2026 | Confidence: _/5

#include <iostream>
#include <string>
#include <unordered_map>
#include <climits>
using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int>mp;
        for(char c :t) mp[c]++;
        int missing=t.size();
        int left=0, bestStart=0, bestLen=INT_MAX;


        for(int right=0; right<s.size();right++){
            if(mp[s[right]]>0){
                missing--;
            }
            mp[s[right]]--;
        
            while(missing==0){
                if(right-left+1 <bestLen){
                    bestLen=right-left+1;
                    bestStart=left;
                }
                mp[s[left]]++;
                if(mp[s[left]]>0){
                    missing++;
                }
                left++;
            }
        }
        
        return bestLen== INT_MAX ? " ": s.substr(bestStart, bestLen);
    }
};

int main() {
    Solution sol;
    cout << sol.minWindow("ADOBECODEBANC", "ABC") << endl;   // expected: BANC
    cout << sol.minWindow("a", "a") << endl;                 // expected: a
    cout << sol.minWindow("a", "aa") << endl;                // expected: (empty line)
    cout << sol.minWindow("ab", "b") << endl;                // expected: b
    return 0;
}