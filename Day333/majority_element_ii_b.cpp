#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        
        map<int, int> cnt;
        vector<int> res;
        for (int num : nums) {
            cnt[num]++;

            if (cnt[num] == nums.size() / 3 + 1) res.push_back(num);
        }
        return res;
    }
};