// LeetCode 75. Sort Colors (Medium)
// Problem: sort an array of 0s, 1s and 2s in place, without library sort.
// Pattern: Three pointers (Dutch national flag)
//
// Brute force: library sort O(n log n), or count 0/1/2 then overwrite
//              -> O(n) time over 2 passes, O(1) space
// Optimal:     low/mid/high pointers, one pass
//              -> O(n) time, O(1) space
//
// Why: the array is split into zones [0s | 1s | unchecked | 2s]; each element
//      is moved into its zone with one swap, so every element is visited once.
// Note: after swapping with high, do NOT move mid (the swapped-in value is
//       unchecked). After swapping with low, move both low and mid.
// Revised: 8 Dec 2026 | Confidence: _/5

#include <iostream>
#include <vector>
using namespace std;

class Solution{
    public:
    void sortColors(vector<int>& nums){
        int low=0, mid=0, high=nums.size()-1;

        while(mid<=high){
            if(nums[mid]==0){
                swap(nums[mid],nums[low]);
                low++;
                mid++;
            }
            else if(nums[mid]==1){
                mid++;
            }
            else{
                swap(nums[mid], nums[high]);
                high--;
            }
        }
    }
};

int main() {
    Solution s;

    vector<int> a = {2, 0, 2, 1, 1, 0};
    s.sortColors(a);
    for (int x : a) cout << x << " ";    // expected: 0 0 1 1 2 2
    cout << endl;

    vector<int> b = {2, 0, 1};
    s.sortColors(b);
    for (int x : b) cout << x << " ";    // expected: 0 1 2
    cout << endl;

    vector<int> c = {1, 1, 1};
    s.sortColors(c);
    for (int x : c) cout << x << " ";    // expected: 1 1 1
    cout << endl;

    return 0;
}