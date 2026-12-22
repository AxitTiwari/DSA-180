#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        
        int n = s.size(), m = t.size();
        unordered_map<char, int> hash;
        for (int i = 0; i < m; i++) hash[t[i]]++;

        int r = 0, l = 0;
        int sIdx = -1, minLen = INT_MAX;
        int cnt = 0;
        while (r < n) {

            if (hash[s[r]] > 0) cnt = cnt + 1;

            hash[s[r]]--;

            while (cnt == m) {

                if (r - l + 1 < minLen) {
                    minLen = r - l + 1;
                    sIdx = l;
                }
                hash[s[l]]++;

                if (hash[s[l]] > 0) cnt = cnt - 1;
                l++;
            }

            r = r + 1;
        }
        return sIdx == -1 ? "" : s.substr(sIdx, minLen);
    }
};