#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {

        int n = nums.size();
        
        stack<int> s;
        s.push(-1);

        vector<int> res(nums.size());
        for (int i = 2*n-1; i>= 0; i--) {

            while (s.top() != -1 and nums[s.top()] <= nums[i % n]) s.pop();

            res[i % n] = s.top() != -1 ? nums[s.top()] : -1;
            s.push(i % n);
        }
        return res;
    }
};