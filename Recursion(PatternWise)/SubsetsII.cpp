#include <bits/stdc++.h>
using namespace std;

/*
 Approach: Sorting + Backtracking

 Intuition:
 - First, sort the array so that duplicate elements are placed together.
 - At every recursive call, add the current ds to ans because every
   intermediate combination represents a valid subset.
 - Iterate through the array starting from idx.
 - Skip duplicate elements at the same recursion level to avoid
   generating duplicate subsets.
 - Pick the current element and recursively move to the next index.
 - After recursion, remove the element using backtracking to explore
   other possible subsets.

 Time Complexity:
 - O(n * 2^n), where 2^n subsets are generated and each subset can
   take O(n) time to copy into ans.
 - Sorting takes O(n log n).

 Space Complexity:
 - O(n), for the recursion stack and temporary subset.
 - O(n * 2^n) additionally for storing all subsets in ans.

 Edge Cases:
 - Empty array gives one subset: {}.
 - Single-element array gives two subsets.
 - Duplicate elements are present.
 - All elements are identical.
 - No duplicate elements are present.
*/

void findSubset(int idx, vector<int>& nums, vector<vector<int>>& ans, vector<int>ds){

    ans.push_back(ds);
    for(int i = idx; i<nums.size(); i++){

        if(i != idx && nums[i] == nums[i-1]) continue;
        ds.push_back(nums[i]);
        findSubset(i+1, nums, ans, ds);

        ds.pop_back();
    }

}

vector<vector<int>> subsetsWithDup(vector<int>& nums) {
    vector<vector<int>> ans;
    vector<int> ds;
    sort(nums.begin(), nums.end());
    findSubset(0, nums, ans, ds);

    return ans;
}

// https://leetcode.com/problems/subsets-ii/