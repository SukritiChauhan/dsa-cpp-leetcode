
// LeetCode 36. Valid Sudoku (Medium)
// Problem: determine whether a 9x9 Sudoku board is valid.
// Pattern: Arrays + Hashing (Boolean tracking)
// Brute force: check rows, columns and boxes separately -> O(1) time for fixed 9x9 board.
// Optimal: traverse once using three boolean tracking arrays -> O(1) time, O(1) space.
// Why: track whether each digit has already appeared in its row, column and box.
// Note: ignore '.', convert character digits into integers using - '0'.
// Revised: 11 Dec 2026

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        bool row[9][10]={};
        bool col[9][10]={};
        bool box[9][10]={};

        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]=='.'){
                    continue;
                }
                int digit=board[i][j]-'0';

                int boxIndex= (i/3)*3+(j/3);

                if(row[i][digit] || col[j][digit] || box[boxIndex][digit]){
                    return false;
                }

                row[i][digit]=true;
                col[j][digit]=true;
                box[boxIndex][digit]=true;
            }
        }
        return true;
    }
};

int main() {
    Solution s;

    vector<vector<char>> board = {
        {'5','3','.','.','7','.','.','.','.'},
        {'6','.','.','1','9','5','.','.','.'},
        {'.','9','8','.','.','.','.','6','.'},
        {'8','.','.','.','6','.','.','.','3'},
        {'4','.','.','8','.','3','.','.','1'},
        {'7','.','.','.','2','.','.','.','6'},
        {'.','6','.','.','.','.','2','8','.'},
        {'.','.','.','4','1','9','.','.','5'},
        {'.','.','.','.','8','.','.','7','9'}
    };

    cout << boolalpha << s.isValidSudoku(board) << endl;

    return 0;
}
