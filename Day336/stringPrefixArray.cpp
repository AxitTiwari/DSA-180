#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        
        int idx = 0;
        for (auto word : words) {

            if (s.length() - idx < word.length()) return false;

            for (auto w : word) {
                if (w != s[idx]) return false;
                idx++;
            }

            if (idx == s.length()) return true;
        }

        return false;
    }
};