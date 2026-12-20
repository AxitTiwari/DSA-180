#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        
        int res = -1;

        int l = get_max(nums);
        int h = get_max_sum(nums);
        while (l <= h) {

            int m = l + (h - l) / 2;

            if (possible(nums, k, m)) {
                res = m;
                h = m - 1;
            }
            else l = m + 1;
        }
        return res;
    }
private:
    int get_max(vector<int>& nums) {

        int res = nums[0];
        for (int num : nums) res = max(res, num);
        return res;
    }

    int get_max_sum(vector<int>& nums) {
        int sum = 0;
        for (int num : nums) sum += num;
        return sum;
    }

    bool possible(vector<int>& nums, int k, int pages) {

        int prev = 0;
        int tmp = 1;
        for (int i = 0; i < nums.size(); i++) {

            if (nums[i] + prev <= pages) {
                prev += nums[i];
            }
            else {
                tmp += 1;
                prev = nums[i];
            }

            if (tmp > k) return false;
        }
        return true;
    }
};