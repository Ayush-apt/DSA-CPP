#include <bits/stdc++.h>
using namespace std;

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
    board[r][c] = '#'; // Mark cell as visited

    bool found = dfs(board, word, r + 1, c, idx + 1) ||
                    dfs(board, word, r - 1, c, idx + 1) ||
                    dfs(board, word, r, c + 1, idx + 1) ||
                    dfs(board, word, r, c - 1, idx + 1);

    board[r][c] = temp; // Backtrack and restore character
    return found;
}

// https://leetcode.com/problems/word-search/