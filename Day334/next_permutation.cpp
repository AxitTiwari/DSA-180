#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void nextPermutation(vector<int>& nums) {

        int n = nums.size() - 1;

        // find break point 
        int idx = -1;
        for (int i = n-1; i >= 0; i--) {

            if (nums[i] < nums[i+1]) {
                idx = i;
                break;
            }
        } 

        if (idx == -1) {
            reverse(nums.begin(), nums.end());
            return;
        }

        for (int i = n; i >= 0; i--) {
            if (nums[idx] < nums[i]) {
                swap(nums[i], nums[idx]);
                break;
            }
        }

        reverse(nums.begin()+idx+1, nums.end());
    }
};