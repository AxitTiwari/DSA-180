#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        
        sort(intervals.begin(), intervals.end(), cmp);

        int res = 0;
        vector<int> prev = intervals[0];
        for (int i = 1; i < intervals.size(); i++) {

            auto interval = intervals[i];

            if (prev[1] <= interval[0]) {
                prev = interval;
            }
            else res += 1;
        }
        return res;
    }
private:
    static bool cmp(vector<int>& a, vector<int>& b) {
        return a[1] < b[1];
    }
};