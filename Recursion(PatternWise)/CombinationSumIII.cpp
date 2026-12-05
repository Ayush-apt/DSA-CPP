#include <vector>
using namespace std;

/*
 Approach: Backtracking + Recursion

 Intuition:
 - Find combinations of k distinct numbers from 1 to 9 whose sum equals n.
 - Start from 1 and iterate through numbers up to 9.
 - Pick the current number, add it to ds and recursively move to the
   next index because each number can be used only once.
 - Reduce the target by the picked number and decrease k by 1.
 - After recursion, remove the picked number using backtracking.
 - If target becomes 0 and k becomes 0, store the combination in ans.
 - If the current number exceeds the remaining target, break the loop.

 Time Complexity:
 - O(2^9), since each number from 1 to 9 can either be selected or skipped.
 - The search space is bounded because there are only 9 possible numbers.

 Space Complexity:
 - O(9), for the recursion stack and temporary subset.
 - Additional space is required to store the valid combinations.

 Edge Cases:
 - k = 1.
 - k = 9.
 - No combination produces the target.
 - Target is 0.
 - Exactly k numbers are required in every combination.
*/

void fnC(int idx, vector<int>ds, vector<vector<int>>&ans, int target, int k){
    if(target == 0 && k==0){
        ans.push_back(ds);
        return;
    }
    for(int i = idx; i<10; i++){
        if(i > target) break;
        ds.push_back(i);
        fnC(i+1, ds, ans, target - i, k - 1);
        ds.pop_back();
    }
}

vector<vector<int>> combinationSum3(int k, int n) {
    vector<vector<int>> ans;
    vector<int>ds;
    fnC(1, ds, ans, n, k);
    return ans;
}

// https://leetcode.com/problems/combination-sum-iii/