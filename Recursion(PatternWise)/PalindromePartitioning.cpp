#include <bits/stdc++.h>
using namespace std;

/*
 Approach: Backtracking + Palindrome Checking

 Intuition:
 - Start partitioning the string from index 0.
 - Try every possible substring starting from the current index.
 - Check whether the selected substring is a palindrome using isPalindrome().
 - If it is a palindrome, add it to temp and recursively process the
   remaining string starting from the next index.
 - After recursion, remove the selected substring using backtracking
   to explore other possible partitions.
 - When ind reaches the end of the string, store the current partition
   in ans.

 Time Complexity:
 - O(n * 2^n), where n is the length of the string.
 - There can be O(2^n) possible partitions, and palindrome checking
   can take O(n) time.

 Space Complexity:
 - O(n) for the recursion stack and temporary partition.
 - O(n * 2^n) additionally for storing all valid partitions.

 Edge Cases:
 - Empty string.
 - Single-character string.
 - Entire string is already a palindrome.
 - No substring longer than one character is a palindrome.
 - Multiple valid palindrome partitions exist.
*/

bool isPalindrome(string &s, int left, int right) {
    // Check whether the substring is a palindrome.
    while (left < right) {
        if(s[left] == s[right]) {
            left++;
            right--;
        }
        else {
            return false;
        }
    }
    return true;
}

void backtrack(string &s, int ind, vector<string>& temp,
                vector<vector<string>>& ans) {

    // The entire string has been partitioned.
    if(ind == s.length()) {
        ans.push_back(temp);
        return;
    }
    for(int i = ind; i < s.length(); i++) {
        if(isPalindrome(s, ind, i)) {

            // Choose the palindromic substring.
            temp.push_back(s.substr(ind, i - ind + 1));

            backtrack(s, i + 1, temp, ans);

            // Backtrack to try another substring.
            temp.pop_back();
        }
    }
}

vector<vector<string>> partition(string s) {
    vector<vector<string>> ans;
    vector<string> temp;

    backtrack(s, 0, temp, ans);

    return ans;
}

// https://leetcode.com/problems/palindrome-partitioning/

// Note : Exam Break Day 2