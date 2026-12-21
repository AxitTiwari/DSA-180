#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int res = 0;

        int l = 0;

        set<int> seenInWindow;
        for (int r = 0; r < s.length(); r++) {

            while (!seenInWindow.empty() && seenInWindow.find(s[r]) != seenInWindow.end()) {
                seenInWindow.erase(s[l]);
                l++;
            }

            seenInWindow.insert(s[r]);
            res = max(res, r - l + 1);
        }
        return res;
    }
};