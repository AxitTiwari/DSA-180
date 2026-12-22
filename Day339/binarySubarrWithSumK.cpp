#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        
        return func(nums, goal) - func(nums, goal-1);
    }
private:
    int func(vector<int>& nums, int goal) {

        if (goal < 0) return 0;

        int l = 0, r = 0;
        int sum = 0, cnt = 0;
        while (r < nums.size()) {

            sum += nums[r];

            while (sum > goal) {

                sum -= nums[l];
                l++;
            }

            cnt += (r - l + 1);
            r++;
        }
        return cnt;
    }
};