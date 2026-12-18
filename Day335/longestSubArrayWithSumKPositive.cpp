#include <bits/stdc++.h>
using namespace std;

int longestSubarrayWithSumK(vector<int> a, long long k) {
    
    int res = 0;
    long long sum = 0;
    unordered_map<long long, int> mp;
    for (int i = 0; i < a.size(); i++) {

        sum += a[i];

        if (sum == k) {
            res = max(res, i+1);
        }
        else if (mp.find(sum-k) != mp.end()) {
            res = max(res, i - mp[sum-k]);
        }

        if (mp.find(sum) == mp.end())   
            mp[sum] = i;
    }
    return res;
}