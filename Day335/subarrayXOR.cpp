#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    long subarrayXor(vector<int> &nums, int k) {
        // code here
        int res = 0, xr = 0;
        unordered_map<int, int> st;
        
        st[xr]++;
        for (int i = 0; i < nums.size(); i++) {

            xr ^= nums[i];
            
            res += st[xr^k];
            st[xr]++;
        }
        return res;
    }
};