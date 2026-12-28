#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        
        priority_queue<pair<int, int>> pq;
        for (int i = 0; i < k; i++) {
            pq.push({nums[i], i});
        }

        vector<int> res;
        res.push_back(pq.top().first);
        for (int i = k; i < nums.size(); i++) {

            while (!pq.empty() and pq.top().second < i - k + 1) pq.pop();

            pq.push({nums[i], i});
            res.push_back(pq.top().first);
        }
        return res;
    }
};