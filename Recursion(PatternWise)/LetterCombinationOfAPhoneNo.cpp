#include <bits/stdc++.h>
using namespace std;

vector<string> letterCombinations(string digits) {
    if (digits.empty()) return {};

    vector<string> phone = {
        "", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"
    };
    vector<string> res;
    string path;

    auto backtrack = [&](auto& self, int i) -> void {
        if (i == (int)digits.size()) {
            res.push_back(path);
            return;
        }
        for (char ch : phone[digits[i] - '0']) {
            path.push_back(ch);
            self(self, i + 1);
            path.pop_back();
        }
    };

    backtrack(backtrack, 0);
    return res;
}
