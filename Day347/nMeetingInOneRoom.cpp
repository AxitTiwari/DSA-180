#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    vector<int> maxMeetings(vector<int> &s, vector<int> &f) {
        
        vector<pair<int, pair<int, int>>> intervals;
        for (int i = 0; i < s.size(); i++) {
            intervals.push_back({s[i], {f[i], i+1}});
        }
        
        sort(intervals.begin(), intervals.end(), cmp);
        
        vector<int> res;
        pair<int, pair<int, int>> prev = intervals[0];
        res.push_back(prev.second.second);
        for (int i = 1; i < intervals.size(); i++) {
            
            auto interval = intervals[i];
            
            if (prev.second.first < interval.first) {
                res.push_back(interval.second.second);
                prev = interval;
            }
            
        }
        
        sort(res.begin(), res.end());
        return res;
        
    }
    private:
    static bool cmp(pair<int, pair<int, int>> a, pair<int, pair<int, int>> b) {
        return a.second.first < b.second.first;
    }
};