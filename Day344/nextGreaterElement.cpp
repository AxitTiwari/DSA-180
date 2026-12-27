#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        
        vector<int> next_greater(nums2.size());
        stack<int> monotonic_s;
        monotonic_s.push(-1);
        for (int i = nums2.size()-1; i >= 0; i--) {

            while (monotonic_s.top() != -1 and monotonic_s.top() <= nums2[i]) monotonic_s.pop();

            next_greater[i] = monotonic_s.top();
            monotonic_s.push(nums2[i]);
        }

        map<int, int> mapp;
        mapp[-1] = -1;
        for (int i = 0; i < nums2.size(); i++) mapp[nums2[i]] = next_greater[i];

        vector<int> res;
        for (int num : nums1) {
            res.push_back(mapp[num]);
        }
        return res;
    }
};