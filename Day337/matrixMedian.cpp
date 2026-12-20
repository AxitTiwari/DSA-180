#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int median(vector<vector<int>> &mat) {
        // code here
        int low = INT_MAX, high = INT_MIN;
        for (int i = 0; i < mat.size(); i++) {
            low = min(low, mat[i][0]);
            high = max(high, mat[i][mat[0].size()-1]);
        }
        
        int n = mat.size(), m = mat[0].size();
        
        int req = (n * m) / 2;
        while (low <= high) {
            
            int mid = low + (high - low) / 2;
            
            int smallEqual = countSmallEqual(mat, mid); 
            
            if (smallEqual <= req) low = mid + 1;
            else high = mid - 1;
        }
        return low;
    }
private:
    int countSmallEqual(vector<vector<int>> &mat, int mid) {
        int cnt= 0;
        for (int i = 0; i < mat.size(); i++) {
            cnt += upper_bound(mat[i], mid);
        }
        return cnt;
    }
    
    int upper_bound(vector<int>& arr, int target) {
    
        int l = 0;
        int h = arr.size();
    
        while (l < h) {
    
            int m = l + (h - l) / 2;
    
            if (arr[m] <= target)
                l = m + 1;
            else
                h = m;
        }
    
        return l;
    }
};
    
