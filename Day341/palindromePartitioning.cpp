#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> partition(string s) {
        
        vector<string> tmp;
        func(0, 0, s, tmp);
        return res;
    }
private:
    vector<vector<string>> res;
    void func(int ini, int final, string& s, vector<string>& tmp) {

        if (ini == s.length()) {
            res.push_back(tmp);
            return;
        }

        if (final >= s.length()) return;

        // do the partition
        if (palindrome(ini, final, s)) {
            tmp.push_back(s.substr(ini, final-ini+1));
            func(final+1, final+1, s, tmp);
            tmp.pop_back(); // imp
        }

        func(ini, final+1, s, tmp);
    }

    bool palindrome(int l, int r, string &s){
        while (l < r) {
            if (s[l] != s[r]) {
                return false;
            }
            l++;
            r--;
        }
        return true;
   }
};