
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        
        vector<vector<char>> board(n, vector<char> (n, '.'));
        func(0, n, board);
        return res;
    }
private:
    vector<vector<string>> res;
    void func(int col, int queensLeft, vector<vector<char>>& board) {

        if (queensLeft == 0) {
            res.push_back(convert_to_vector_of_string(board));
            return;
        }

        if (col >= board[0].size()) return;

        for (int row = 0; row < board.size(); row++) {

            if (queen_intersecting(row, col, board)) continue;

            board[row][col] = 'Q';
            func(col+1, queensLeft-1, board);
            board[row][col] = '.';
        }
    }

    vector<string> convert_to_vector_of_string(vector<vector<char>>& board) {

        vector<string> ans;
        for (int r = 0; r < board.size(); r++) {
            string tmp;
            for (int c = 0; c < board[0].size(); c++) {
                tmp += board[r][c];
            }
            ans.push_back(tmp);
        }
        return ans;
    }

    bool queen_intersecting(int r, int c, vector<vector<char>>& board) {

        for (int i = c-1; i >= 0; i--) {
            if (board[r][i] == 'Q') return true;
        }

        int y = c - 1;
        for (int x = r-1; x >= 0 && y >= 0; x--) {
            if (board[x][y] == 'Q') return true;
            y -= 1;
        }

        y = c - 1;
        for (int x = r+1; x < board.size() && y >= 0; x++) {
            if (board[x][y] == 'Q') return true;
            y -= 1;
        }
        return false;
    }
};