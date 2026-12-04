#include <vector>
using namespace std;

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