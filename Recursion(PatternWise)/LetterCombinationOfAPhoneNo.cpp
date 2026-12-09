#include <bits/stdc++.h>
using namespace std;

/*
 Approach: Backtracking + Recursion

 Intuition:
 - First, create a phone mapping where each digit corresponds to its
   respective letters.
 - Start from index 0 of the input string.
 - For the current digit, iterate through all its mapped characters.
 - Add each character to path and recursively process the next digit.
 - After recursion, remove the character using backtracking to explore
   the remaining possibilities.
 - When the index reaches the end of digits, store the generated
   combination in res.
 - Return all the generated combinations.

 Time Complexity:
 - O(4^n * n), where n is the length of digits.
 - Each digit can map to at most 4 characters, generating up to 4^n
   combinations, with O(n) time to construct each combination.

 Space Complexity:
 - O(n), for the recursion stack and current path.
 - O(4^n * n) additionally for storing the resulting combinations.

 Edge Cases:
 - Empty input string returns an empty vector.
 - Digits from 2 to 6 map to 3 letters.
 - Digits 7 and 9 map to 4 letters.
 - Single-digit input.
 - Maximum input length.
*/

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

// https://leetcode.com/problems/letter-combinations-of-a-phone-number/