#include <bits/stdc++.h>
using namespace std;

// same as previos one

class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        return func(nums, k) - func(nums, k-1);
    }
private:
    int func(vector<int>& nums, int goal) {

        if (goal < 0) return 0;

        int l = 0, r = 0;
        int sum = 0, cnt = 0;
        while (r < nums.size()) {

            sum = nums[r] & 1 ? sum + 1 : sum;

            while (sum > goal) {

                sum = nums[l] & 1 ? sum - 1 : sum;
                l++;
            }

            cnt += (r - l + 1);
            r++;
        }
        return cnt;
    }
};