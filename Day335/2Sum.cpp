#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        map<int, int> mp;
        for (int i = 0; i < nums.size(); i++) {

            int num = nums[i];

            int need = target - num;

            if (mp.count(need)) return {i, mp[need]};

            mp[num] = i;
        }
        return {};
    }
};