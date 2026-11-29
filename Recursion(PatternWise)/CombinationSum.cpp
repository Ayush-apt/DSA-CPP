#include <bits/stdc++.h>
using namespace std;

/*
 Approach: Recursion + Pick / Not Pick

 Intuition:
 - At every index, make two choices: pick the current candidate or skip it.
 - If candidates[idx] <= target, pick the element, add it to ds and
   recursively call the same index because elements can be reused.
 - Subtract the picked value from target.
 - After returning, remove the element using backtracking.
 - For the not-pick case, move to the next index.
 - When target becomes 0, store the current combination in ans.
 - If idx reaches the end of the array, stop that recursive path.

 Time Complexity:
 - Exponential, as multiple combinations are explored through recursion.
 - The exact complexity depends on the candidate values and target.

 Space Complexity:
 - O(target / min(candidates)) for recursion depth in the worst case,
   excluding the space used for storing the answer.
 - The temporary ds is passed by value, so it also creates copies.

 Edge Cases:
 - Target is 0.
 - No combination produces the target.
 - A candidate can be used multiple times.
 - Current candidate is greater than the remaining target.
 - Multiple valid combinations exist.
*/

void fn(int idx, vector<int>& candidates, vector<vector<int>>& ans, vector<int> ds, int target) {

    if(target == 0) {
        ans.push_back(ds);
        return;
    }

    if(idx == candidates.size()) {
        return;
    }

    if(candidates[idx] <= target) {
        ds.push_back(candidates[idx]);
        fn(idx, candidates, ans, ds, target - candidates[idx]);
        ds.pop_back();
    }

    fn(idx + 1, candidates, ans, ds, target);
}

vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
    vector<vector<int>> ans;
    vector<int> ds;

    fn(0, candidates, ans, ds, target);

    return ans;
}


// https://leetcode.com/problems/combination-sum/