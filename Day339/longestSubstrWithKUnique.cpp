#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int longestKSubstr(string &s, int k) {
        
        int res = -1;
        
        unordered_set<char> window;
        map<char, int> cnt;
        int l = 0;
        for (int r = 0; r < s.length(); r++) {
            
            window.insert(s[r]);
            cnt[s[r]]++;
            
            while (window.size() > k) {
                
                cnt[s[l]]--;
                if (cnt[s[l]] == 0) window.erase(s[l]);
                l++;
            }
            
            
            if (window.size() == k) res = max(res, r-l+1);
        }
        return res;
        
    }
};