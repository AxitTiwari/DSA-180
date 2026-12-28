#include <bits/stdc++.h>
using namespace std;

class MySolution {
public:
    vector<int> getPrevSmallerIdx(vector<int>& arr) {

        vector<int> res(arr.size());

        stack<int> s;
        s.push(-1);
        for (int i = 0; i < arr.size(); i++) {

            // ** imp
            while (s.top() != -1 and arr[s.top()] >= arr[i]) s.pop();

            res[i] = s.top();

            // cout << s.top() << endl;
            s.push(i);
        }
        return res;
    }

    vector<int> getNextSmallerIdx(vector<int>& arr) {

        vector<int> res(arr.size());

        stack<int> s;
        s.push(arr.size());
        for (int i = arr.size()-1; i >= 0; i--) {

            // **imp
            while (s.top() != arr.size() and arr[s.top()] >= arr[i]) s.pop();

            res[i] = s.top();
            s.push(i);
        }
        return res;
    }
};


class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        
        MySolution sol;

        vector<int> l = sol.getPrevSmallerIdx(heights);
        vector<int> r = sol.getNextSmallerIdx(heights);

        int res = 0;
        for (int i = 0; i < heights.size(); i++) {

            int left = l[i];
            int right = r[i];

            left = left;
            right = right; 

            int area = (right - left - 1) * heights[i];
            res = max(res, area);
        }
        return res;
    }
};