#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        
        int maxi = nums[0], mini = nums[0];
        int res = nums[0];
        for (int i = 1; i < nums.size(); i++) {

            int num = nums[i];
            if (num < 0) swap(maxi, mini);

            maxi = max(num, maxi * num);
            mini = min(num, mini * num);

            res = max(res, maxi);

            // cout << res << " " << maxi << endl;
        }
        return res;
    }
};