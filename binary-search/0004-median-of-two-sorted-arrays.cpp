/*
 * 4. Median of Two Sorted Arrays
 * Pattern    : Binary Search (binary search on the partition of the smaller array)
 * Difficulty : Hard
 * Link       : https://leetcode.com/problems/median-of-two-sorted-arrays/
 *
 * Brute force: merge both arrays, take the middle -> O(m+n) time, O(m+n) space
 * Optimal    : binary search on how many items nums1 puts in the left half;
 *              valid cut when l1 <= r2 and l2 <= r1 -> O(log(min(m,n))) time, O(1) space
 * Confidence : 2/5 (revise later)
 */
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if (nums1.size() > nums2.size()) {
            return findMedianSortedArrays(nums2, nums1); // nums1 is the smaller one
        }
        int m = nums1.size(), n = nums2.size();
        int half = (m + n + 1) / 2;
        int low = 0, high = m;

        while (low <= high) {
            int cut1 = (low + high) / 2;
            int cut2 = half - cut1;

            int l1 = (cut1 == 0) ? INT_MIN : nums1[cut1 - 1];
            int r1 = (cut1 == m) ? INT_MAX : nums1[cut1];
            int l2 = (cut2 == 0) ? INT_MIN : nums2[cut2 - 1];
            int r2 = (cut2 == n) ? INT_MAX : nums2[cut2];

            if (l1 <= r2 && l2 <= r1) {
                if ((m + n) % 2 == 1) return max(l1, l2);
                return (max(l1, l2) + min(r1, r2)) / 2.0;
            } else if (l1 > r2) {
                high = cut1 - 1;   // took too many from nums1
            } else {
                low = cut1 + 1;    // took too few from nums1
            }
        }
        return 0.0;
    }
};

int main() {
    Solution s;
    vector<int> a = {1, 3}, b = {2};
    vector<int> c = {1, 2}, d = {3, 4};
    cout << s.findMedianSortedArrays(a, b) << endl; // 2
    cout << s.findMedianSortedArrays(c, d) << endl; // 2.5
}