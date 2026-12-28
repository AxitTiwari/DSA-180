
#include <bits/stdc++.h>
using namespace std;

class MySolution {
public:
    long long sumSubarrayMins(vector<int>& arr) {
        
        vector<int> prevSmallerIdx = getPrevSmallerIdx(arr);
        vector<int> nextSmallerIdx = getNextSmallerIdx(arr);

        long long res = 0;
        for (int i = 0; i < arr.size(); i++) {

            int left = i - prevSmallerIdx[i];
            int right = nextSmallerIdx[i] - i;
            long long contributionFactor = 1LL * left * right;

            res = res + arr[i] * contributionFactor;
        }
        return res;
    }

    long long sumSubarrayMaxs(vector<int>& arr) {
        
        vector<int> prevGreaterIdx = getPrevGreaterIdx(arr);
        vector<int> nextGreaterIdx = getNextGreaterIdx(arr);

        long long res = 0;
        for (int i = 0; i < arr.size(); i++) {

            int left = i - prevGreaterIdx[i];
            int right = nextGreaterIdx[i] - i;
            long long contributionFactor = 1LL * left * right;

            res = res + arr[i] * contributionFactor;
        }
        return res;
    }

private:

    vector<int> getPrevGreaterIdx(vector<int>& arr) {

        vector<int> res(arr.size());

        stack<int> s;
        s.push(-1);
        for (int i = 0; i < arr.size(); i++) {

            // ** imp
            while (s.top() != -1 and arr[s.top()] <= arr[i]) s.pop();

            res[i] = s.top();

            // cout << s.top() << endl;
            s.push(i);
        }
        return res;
    }

    vector<int> getNextGreaterIdx(vector<int>& arr) {

        vector<int> res(arr.size());

        stack<int> s;
        s.push(arr.size());
        for (int i = arr.size()-1; i >= 0; i--) {

            // **imp
            while (s.top() != arr.size() and arr[s.top()] < arr[i]) s.pop();

            res[i] = s.top();
            s.push(i);
        }
        return res;
    }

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

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        
        MySolution sol;
        return sol.sumSubarrayMaxs(nums) - sol.sumSubarrayMins(nums);
    }
};