#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {

        if (nums.size() == 1) return nums[0];
        
        int l = 0, h = nums.size() - 1;
        while (l <= h) {

            int m = l + (h - l) / 2;

            if (m == 0 && nums[m] != nums[m+1]) return nums[m];

            if (m == nums.size()-1 && nums[m] != nums[m-1]) return nums[m];

            if (nums[m] != nums[m+1] && nums[m] != nums[m-1]) return nums[m];

            if (m & 1) {

                if (nums[m-1] == nums[m]) l = m + 1;
                else h = m - 1;
            }
            else {
                if (m+1 < nums.size() && nums[m] == nums[m+1]) l = m + 1;
                else h = m - 1;
            }
        }
        return -1;
    }
};