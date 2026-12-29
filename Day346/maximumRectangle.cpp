#include <bits/stdc++.h>
using namespace std;

class MySolution {
public:
    int largestRectangleArea(vector<int>& heights) {

        vector<int> l = getPrevSmallerIdx(heights);
        vector<int> r = getNextSmallerIdx(heights);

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
private:
    vector<int> getPrevSmallerIdx(vector<int>& arr) {

        vector<int> res(arr.size());

        stack<int> s;
        s.push(-1);
        for (int i = 0; i < arr.size(); i++) {

            while (s.top() != -1 and arr[s.top()] >= arr[i]) s.pop();

            res[i] = s.top();
            s.push(i);
        }
        return res;
    }

    vector<int> getNextSmallerIdx(vector<int>& arr) {

        vector<int> res(arr.size());

        stack<int> s;
        s.push(arr.size());
        for (int i = arr.size()-1; i >= 0; i--) {
            while (s.top() != arr.size() and arr[s.top()] >= arr[i]) s.pop();

            res[i] = s.top();
            s.push(i);
        }
        return res;
    }
};

class Solution {
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        
        int res = 0;

        int m = matrix.size(), n = matrix[0].size();
        vector<int> hist(n, 0);
        for (int i = 0; i < m; i++) {

            for (int j = 0; j < n; j++) {
                hist[j] = matrix[i][j] == '0' ? 0 : hist[j] + matrix[i][j] - '0';
            }

            MySolution sol;

            int area = sol.largestRectangleArea(hist);
            res = max(res, area);
        }
        return res;
    }
};