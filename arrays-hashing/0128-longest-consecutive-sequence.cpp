// LeetCode 128. Longest Consecutive Sequence (Medium)
// Problem: given an unsorted array, return the length of the longest run of
//          consecutive integers. Must run in O(n).
// Pattern: Hash set (membership lookup)
//
// Brute force: for each element, scan the array for x+1, x+2, ...
//              -> O(n^3) time, O(1) space (sorting and scanning is O(n log n))
// Optimal:     put all numbers in a set; count a run only from numbers
//              whose x-1 is NOT in the set
//              -> O(n) time avg, O(n) space
//
// Why: each number is walked over at most once, because only run starts
//      begin a walk, so the inner while loop never repeats work.
// Note: a set also removes duplicates, so [0, 0] is not double counted.
// Revised: 7 Dec 2026 

#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class solution{
    public:
    int longestConsecutive(vector<int>& nums){
        unordered_set<int> st(nums.begin(), nums.end());
            int best=0;
            for(int x:st){
                if(!st.count(x-1)){
                     int length=1;
                     while(st.count(x+length)) length++;

                     best=max(best,length);
                }

            }
            return best;
        
    }
};

int main() {
    solution s;

    vector<int> a = {100, 4, 200, 1, 3, 2};
    cout << s.longestConsecutive(a) << endl;    // expected: 4

    vector<int> b = {0, 3, 7, 2, 5, 8, 4, 6, 0, 1};
    cout << s.longestConsecutive(b) << endl;    // expected: 9

    vector<int> c = {};
    cout << s.longestConsecutive(c) << endl;    // expected: 0

    return 0;
}