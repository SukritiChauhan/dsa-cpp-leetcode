/*
 * 167. Two Sum II - Input Array Is Sorted
 * Pattern    : Two Pointers (sorted array, pair with a target sum)
 * Difficulty : Medium
 * Link       : https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/
 *
 * Brute force: two nested loops over all pairs -> O(n^2) time, O(1) space
 * Optimal    : left and right pointers moving inward -> O(n) time, O(1) space
 * Confidence : _/5
 */
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0;
        int right = numbers.size()-1;
        while (left < right) {
            int sum = numbers[left] + numbers[right];
            if (sum == target) {
                return {left+1,right+1};
            } else if (sum < target) {
                left++;
            } else {
                right--;
            }
        }
        return {};
    }
};

int main() {
    Solution s;
    vector<int> a = {2, 7, 11, 15};
    vector<int> r = s.twoSum(a, 9);
    cout << r[0] << " " << r[1] << endl; // 1 2
}