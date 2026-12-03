#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> path;
        backtrack(1, k, n, path, ans);
        return ans;
    }

private:
    void backtrack(int start, int k, int target, vector<int>& path, vector<vector<int>>& ans) {
        if (k == 0 && target == 0) {
            ans.push_back(path);
            return;
        }
        if (k == 0 || target < 0) return;

        for (int i = start; i <= 9; ++i) {
            if (i > target) break; // Digits are in ascending order, so later ones are also > target
            path.push_back(i);
            backtrack(i + 1, k - 1, target - i, path, ans);
            path.pop_back();
        }
    }
};
