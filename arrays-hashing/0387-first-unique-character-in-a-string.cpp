/*
 * 387. First Unique Character in a String
 * Pattern    : Arrays and Hashing (frequency count)
 * Difficulty : Easy
 * Link       : https://leetcode.com/problems/first-unique-character-in-a-string/
 *
 * Brute force: for each letter, scan the rest of the string. O(n^2) time, O(1) space.
 * Optimal    : pass 1 counts each letter; pass 2 returns the first index with count 1.
 *              O(n) time, O(1) space (26 letters).
 * Confidence : _/5
 */
#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    int firstUniqChar(string s) {
        int cnt[26] = {0};
        for (char c : s) cnt[c-'a']++;        // count each letter
        for (int i = 0; i < s.size(); i++) {
            if (cnt[s[i]-'a'] == 1) return i;
        }
        return -1;
    }
};

int main() {
    Solution s;
    cout << s.firstUniqChar("leetcode") << endl;      // 0
    cout << s.firstUniqChar("loveleetcode") << endl;  // 2
    cout << s.firstUniqChar("aabb") << endl;          // -1
    return 0;
}