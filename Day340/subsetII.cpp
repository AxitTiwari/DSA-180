#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {

        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        vector<int> tmp;
        func(0, tmp, nums, res);
        return res;
    }
private:
    void func(int idx, vector<int>& cur_sub_arr, vector<int>& nums, vector<vector<int>>& res) {

        if (idx >= nums.size()) {
            res.push_back(cur_sub_arr);
            return;
        }

        cur_sub_arr.push_back(nums[idx]);
        func(idx+1, cur_sub_arr, nums, res);
        cur_sub_arr.pop_back();

        while (idx+1 < nums.size() && nums[idx] == nums[idx+1]) idx++;
        func(idx+1, cur_sub_arr, nums, res);
    }
};