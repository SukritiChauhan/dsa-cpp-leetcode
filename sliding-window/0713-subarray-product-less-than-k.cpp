
/*
Problem: 713. Subarray Product Less Than K
Pattern: Sliding Window (Variable Size)

Brute Force:
Generate all possible subarrays and calculate their product.
Time: O(n^2), Space: O(1)

Optimal:
Use a variable-size sliding window.
Time: O(n), Space: O(1)

Why:
All elements are positive, so shrinking the window
decreases the product.

Note:
- Shrink while product >= k.
- Count valid subarrays using (right - left + 1).

Revised date: 17 Dec 2026
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if (k <= 1) return 0;

        int left = 0;
        int count = 0;
        long long product = 1;

        for (int right = 0; right < nums.size(); right++) {
            product *= nums[right];

            while (product >= k) {
                product /= nums[left];
                left++;
            }

            count += right - left + 1;
        }

        return count;
    }
};

int main() {
    Solution sol;

    vector<int> nums = {10, 5, 2, 6};
    int k = 100;

    cout << sol.numSubarrayProductLessThanK(nums, k) << endl;

    return 0;
}
