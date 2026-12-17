#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {

        vector<vector<int>> res;

        sort(nums.begin(), nums.end());
        
        for (int a = 0; a < nums.size(); a++) {

            for (int b = a+1; b < nums.size(); b++) {

                int left = b + 1, right = nums.size() - 1;
                while (left < right) {

                    long long sum =  1LL * nums[a] + 1LL * nums[b] + 1LL * nums[left] + 1LL * nums[right];
                    sum = sum - target;

                    // cout << sum << " ";

                    if (sum > 0) {
                        right--;
                    }
                    else if (sum < 0) {
                        left++;
                    }
                    else {
                        res.push_back({nums[a], nums[b], nums[left], nums[right]});

                        while (left < right && nums[left] == nums[left+1]) left++;
                        left++;

                        while (left < right && nums[right] == nums[right-1]) right--;
                        right--;
                    }
                }

                while (b+1 < nums.size() && nums[b] == nums[b+1]) b++;
            }

            while (a+1 < nums.size() && nums[a] == nums[a+1]) a++;
        }
        return res;
    }
};