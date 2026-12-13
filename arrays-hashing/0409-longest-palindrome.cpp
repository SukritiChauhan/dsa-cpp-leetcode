/*
 * 409. Longest Palindrome
 * Pattern    : Arrays and Hashing (frequency count)
 * Difficulty : Easy
 * Link       : https://leetcode.com/problems/longest-palindrome/
 *
 * Brute force: try every rearrangement. Exponential.
 * Optimal    : count letters; use every pair; add 1 if any letter has a leftover for the
 *              middle. O(n) time, O(1) space.
 * Confidence : _/5
 */
#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    int longestPalindrome(string s) {
        int cnt[128] = {0};
        for (char c : s) cnt[(int)c]++;
        int len = 0;
        bool odd = false;
        for (int i = 0; i < 128; i++) {
            len += cnt[i] / 2 * 2;      // pairs only
            if (cnt[i] % 2) odd = true; // a leftover letter
        }
        return len + (odd ? 1 : 0);
    }
};

int main() {
    Solution sol;
    cout << sol.longestPalindrome("abccccdd") << endl;  // 7
    cout << sol.longestPalindrome("a") << endl;         // 1
    return 0;
}