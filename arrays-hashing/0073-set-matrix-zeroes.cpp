
// LeetCode 73. Set Matrix Zeroes (Medium)
// Problem: If an element is 0, set its entire row and column to 0.
// Pattern: Arrays + Matrix Manipulation (In-place Marking)
// Brute force: Use separate row and column arrays -> O(m*n) time, O(m+n) space.
// Optimal: Use the first row and column as markers -> O(m*n) time, O(1) space.
// Why: Reuse the matrix itself to track rows and columns that need to become zero.
// Note: Handle the original first row and first column separately.
// Revised: 11 Dec 2026

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m= matrix.size();
        int n=matrix[0].size();

        bool firstRowZero=false;
        bool firstColZero=false;

        for(int j=0;j<n;j++){
            if(matrix[0][j]==0){
                firstRowZero=true;
                break;
            }
        }

        for(int i=0;i<m;i++){
            if(matrix[i][0]==0){
                firstColZero=true;
                break;
            }
        }

        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                if(matrix[i][j]==0){
                    matrix[i][0]=0;
                    matrix[0][j]=0;
                }
            }
        }

        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                if(matrix[i][0]==0 || matrix[0][j]==0){
                    matrix[i][j]=0;
                }
            }
        }

        if(firstRowZero){
            for(int j=0;j<n;j++){
                matrix[0][j]=0;
            }
        }

        if(firstColZero){
            for(int i=0;i<m;i++){
                matrix[i][0]=0;
            }
        }


    }
};

int main() {
    Solution s;

    vector<vector<int>> matrix = {
        {1, 1, 1},
        {1, 0, 1},
        {1, 1, 1}
    };

    s.setZeroes(matrix);

    for (auto& row : matrix) {
        for (int num : row) {
            cout << num << " ";
        }
        cout << endl;
    }

    // Expected output:
    // 1 0 1
    // 0 0 0
    // 1 0 1

    return 0;
}
