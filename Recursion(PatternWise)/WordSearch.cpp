#include <bits/stdc++.h>
using namespace std;

/*
 Approach: DFS + Backtracking

 Intuition:
 - Traverse every cell of the board and check whether it matches the
   first character of the given word.
 - If it matches, start DFS from that cell.
 - Check whether the current cell matches the corresponding character
   of the word.
 - Mark the current cell as visited using '#' to avoid visiting the
   same cell again in the current path.
 - Explore all four possible directions: up, down, left and right.
 - If a complete match is found, return true.
 - Restore the original character using backtracking before returning.

 Time Complexity:
 - O(m * n * 4 * 3^(L-1)), where m and n are the board dimensions
   and L is the length of the word.
 - Each cell can be a starting point, and DFS explores neighbouring cells.

 Space Complexity:
 - O(L), due to the recursive DFS call stack.

 Edge Cases:
 - Word is not present in the board.
 - Word contains only one character.
 - Word is longer than the total number of cells.
 - Multiple starting positions contain the first character.
 - The same cell cannot be used more than once in a path.
*/

bool exist(vector<vector<char>>& board, string word) {
    int rows = board.size();
    int cols = board[0].size();

    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            if (board[r][c] == word[0] && dfs(board, word, r, c, 0)) {
                return true;
            }
        }
    }
    return false;
}

bool dfs(vector<vector<char>>& board, const string& word, int r, int c, int idx) {
    if (idx == word.size()) {
        return true;
    }
    if (r < 0 || r >= board.size() || c < 0 || c >= board[0].size() || board[r][c] != word[idx]) {
        return false;
    }

    char temp = board[r][c];
    board[r][c] = '#';

    bool found = dfs(board, word, r + 1, c, idx + 1) ||
                    dfs(board, word, r - 1, c, idx + 1) ||
                    dfs(board, word, r, c + 1, idx + 1) ||
                    dfs(board, word, r, c - 1, idx + 1);

    board[r][c] = temp;
    return found;
}

<<<<<<< HEAD
// https://leetcode.com/problems/word-search/
=======
// https://leetcode.com/problems/word-search/

// Note: End Semester DSA Break Day 6
>>>>>>> 9f1fca0c533718fe3d3a51ed8a1fa6e3c36edf43
