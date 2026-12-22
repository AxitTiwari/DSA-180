#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        
        vector<int> prefix;

        int sum = 0;
        prefix.push_back(0);
        for (int i = 0; i < cardPoints.size(); i++) {
            sum += cardPoints[i];
            prefix.push_back(sum);
        }

        int n = cardPoints.size();

        int res = 0;
        for (int i = 0; i <= k; i++) {

            int left = prefix[i];
            int right = prefix[n] - prefix[n-k+i];

            res = max(res, left+right);
        }
        return res;
    }
};