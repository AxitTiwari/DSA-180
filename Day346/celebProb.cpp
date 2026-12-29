#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int celebrity(vector<vector<int>>& mat) {
        // code here
        
        for (int i = 0; i < mat.size(); i++) {
            
            bool celeb = true;
            for (int j = 0; j < mat[0].size(); j++) {
                
                if (i != j and mat[i][j] != 0) {
                    celeb = false;
                    break;
                }
            }
            
            if (!celeb) continue;
            
            for (int j = 0; j < mat.size(); j++) {
                if (mat[j][i] != 1) {
                    celeb = false;
                    break;
                }
            }
            
            if (celeb) return i;
        }
        return -1;
    }
};