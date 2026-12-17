#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        vector<vector<int>> res;

        sort(nums.begin(), nums.end());
        for (int i = 0; i < nums.size(); i++) {

            int left = i + 1, right = nums.size() - 1;
            while (left < right) {

                int add = nums[i] + nums[left] + nums[right];
                if (add < 0) {
                    left++;
                }
                else if (add > 0) {
                    right--;
                }
                else {
                    res.push_back({nums[i], nums[left], nums[right]});
                    
                    while (left+1 < nums.size() && nums[left] == nums[left+1]) left++;
                    left++;

                    while (right-1 >= 0 && nums[right] == nums[right-1]) right--;
                    right--;
                }
            }

            while (i+1 < nums.size() && nums[i] == nums[i+1]) i++;
        }
        return res;
    }
};