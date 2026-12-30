#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {

        sort(intervals.begin(), intervals.end(), cmp);
        
        vector<int> res;
        priority_queue<int, vector<int>, greater<int>> pq;
        for (int i = 0; i < intervals.size(); i++) {

            auto interval = intervals[i];

            if (!pq.empty() and pq.top() < interval[0]) pq.pop();

            pq.push(interval[1]);
        }
        return pq.size();
        
    }
private:
    static bool cmp(vector<int>& a, vector<int>& b) {
        return a[0] < b[0];
    }
};