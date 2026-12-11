// Brute force: for each i, multiply all other elements -> O(n^2) time, O(1) space
// Optimal:     left pass then right pass with running products
//              -> O(n) time, O(1) extra space (output array not counted)
//
// Why: answer[i] = (product of everything left of i) * (product of everything
//      right of i), so no division is needed and zeros are handled correctly.
// Revised: 7 dec 2026

#include <iostream>
#include <vector>
using namespace std;

class solution{
public:
      vector<int> productExceptSelf(vector<int>&nums){
        int n=nums.size();
        vector<int> answer(n,1);
        
        int left=1;
        for(int i=0; i<n; i++){
            answer[i]=left;
            left*=nums[i];
        }

        int right=1;
        for(int i=n-1;i>=0;i--){
            answer[i]*=right;
            right*=nums[i];
        }
        return answer;
      }
};

int main() {
    solution s;
    vector<int> nums = {2, 3, 4, 5};
    vector<int> ans = s.productExceptSelf(nums);
    for (int x : ans) cout << x << " ";   // expected: 24 12 8 6
    cout << endl;
    return 0;
}