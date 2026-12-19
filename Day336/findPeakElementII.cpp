#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        
        int l = 0, r = mat[0].size() - 1;
        while (l <= r) {

            int m = l + (r - l) / 2;

            int row = getMax(mat, m);

            int left = m - 1 >= 0 ? mat[row][m-1] : -1;
            int right = m + 1 < mat[0].size() ? mat[row][m+1] : -1;

            if (mat[row][m] > left && mat[row][m] > right) return {row, m};

            if (mat[row][m] < left) {
                r = m - 1;
            }
            else l = m + 1;
        }
        return {-1, -1};
    }
private:
    int getMax(vector<vector<int>>& mat, int m) {

        int maxi = -1, idx = -1;
        for (int i = 0; i < mat.size(); i++) {
            if (mat[i][m] > maxi) {
                maxi = mat[i][m];
                idx = i;
            }
        }
        return idx;
    }
};