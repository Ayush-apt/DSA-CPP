#include <bits/stdc++.h>
using namespace std;

/*
 Approach: Sorting + Backtracking (Pick / Not Pick)

 Intuition:
 - First, sort the array to bring duplicate elements together.
 - Traverse the array starting from the given index.
 - Skip duplicate elements at the same recursion level to avoid
   generating duplicate combinations.
 - If the current element is greater than the remaining target, break
   because the array is sorted.
 - Pick the current element, reduce the target and recursively move
   to the next index since each element can be used only once.
 - After recursion, remove the element using backtracking.
 - When target becomes 0, store the current combination in ans.

 Time Complexity:
 - Exponential, as multiple combinations are explored through recursion.
 - Sorting takes O(n log n).

 Space Complexity:
 - O(n) for the recursion stack and temporary subset.
 - Additional space is required to store the resulting combinations.

 Edge Cases:
 - Target is 0.
 - No combination produces the target.
 - Duplicate elements are present.
 - Each element can be used only once.
 - Multiple unique combinations produce the target.
*/

void fnC(int idx, vector<int>& arr, vector<int>ds, vector<vector<int>>&ans, int target){
      if(target == 0){
          ans.push_back(ds);
          return;
      }
      for(int i = idx; i<arr.size(); i++){
          if(i>idx && arr[i] == arr[i-1]) continue;
          if(arr[i] > target) break;
          ds.push_back(arr[i]);
          fnC(i+1, arr, ds, ans, target - arr[i]);
          ds.pop_back();
      }

  }

  vector<vector<int>> combinationSum2(vector<int>& arr, int target) {
      sort(arr.begin(), arr.end());
      vector<vector<int>> ans;
      vector<int>ds;
      fnC(0, arr, ds, ans, target);
      return ans;
  }

  // https://leetcode.com/problems/combination-sum-ii/