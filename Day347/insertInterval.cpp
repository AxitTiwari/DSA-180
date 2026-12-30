#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        
        vector<vector<int>> res;
        for (int i = 0; i < intervals.size(); i++) {

            auto interval = intervals[i];

            if (interval[1] < newInterval[0]) {
                res.push_back(interval);
            }
            else if (interval[0] > newInterval[1]) {
                res.push_back(newInterval);
                res.insert(res.end(), intervals.begin()+i, intervals.end());
                return res;
            }

            else {
                newInterval[0] = min(interval[0], newInterval[0]);
                newInterval[1] = max(interval[1], newInterval[1]);
            }
        }

        res.push_back(newInterval);
        return res;
    }
};