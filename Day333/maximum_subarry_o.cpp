#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        
        // kadane's algo
        int sum = 0, max_sum = INT_MIN;
        int start_i = -1, end_i = -1, start = -1;
        for (int i = 0; i < nums.size(); i++) {

            if (sum == 0) start = i;

            sum += nums[i];

            if (sum > max_sum) {
                max_sum = sum;

                // subarray conating the max_sum
                start_i = start, end_i = i;
            }

            if (sum < 0) sum = 0;
        }
        return max_sum;
    }
};