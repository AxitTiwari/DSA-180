#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int aggressiveCows(vector<int> &arr, int k) {
        // code here
        sort(arr.begin(), arr.end());
        
        int res = -1;
        
        int l = 0;
        int h = get_max_diff(arr);
        while (l <= h) {
            
            int m = l + (h - l) / 2;
            
            if (possible(arr, k, m)) {
                res = max(res, m);
                l = m + 1;
            }
            else h = m - 1;
        }
        return res;
    }
private:
    int get_max_diff(vector<int> &arr) {
        
        return arr[arr.size()-1] - arr[0];
    }
    
    bool possible(vector<int> &arr, int k, int diff) {
        
        int prev = arr[0];
        int cow = 1;
        for (int i = 1; i < arr.size(); i++) {
            
            if (abs(prev - arr[i]) >= diff) {
                cow++;
                prev = arr[i];
            }
            
            if (cow == k) return true;
        }
        return false;
        
    }
};