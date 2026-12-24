#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
    
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[0].size(); j++) {

                if (board[i][j] == word[0] && func(i, j, 1, board, word)) {
                    return true;
                }
            }
        }
        return false;
    }
private:
    bool func(int x, int y, int idx, vector<vector<char>>& board, string& word) {

        if (idx >= word.length()) return true;

        int tmp = board[x][y];
        board[x][y] = '#';

        vector<pair<int, int>> dirs = {{0, 1}, {1, 0}, {-1, 0}, {0, -1}};
        for (auto dir : dirs) {
            int new_x = x + dir.first;
            int new_y = y + dir.second;

            if (not_safe(new_x, new_y, board)) continue;

            if (word[idx] != board[new_x][new_y]) continue;

            if (func(new_x, new_y, idx+1, board, word)) return true;
        }

        board[x][y] = tmp;
        return false;
    }

    bool not_safe(int x, int y, vector<vector<char>>& board) {
        return x < 0 || x >= board.size() || y < 0 || y >= board[0].size() || board[x][y] == '#';
    }
};