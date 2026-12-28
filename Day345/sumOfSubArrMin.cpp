#include <bits/stdc++.h>
using namespace std;

int MOD = 1e9 + 7;

class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        
        vector<int> prevSmallerIdx = getPrevSmallerIdx(arr);
        vector<int> nextSmallerIdx = getNextSmallerIdx(arr);

        int res = 0;
        for (int i = 0; i < arr.size(); i++) {

            int left = i - prevSmallerIdx[i];
            int right = nextSmallerIdx[i] - i;
            long long contributionFactor = 1LL * left * right;

            res = (res + (arr[i] * contributionFactor) % MOD) % MOD;
        }
        return res;
    }
private:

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
            while (s.top() != arr.size() and arr[s.top()] > arr[i]) s.pop();

            res[i] = s.top();
            s.push(i);
        }
        return res;
    }
};