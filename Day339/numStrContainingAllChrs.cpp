#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numberOfSubstrings(string s) {
        
        int res = 0;

        int a = -1, b = -1, c = -1;
        for (int i = 0; i < s.length(); i++) {

            if (s[i] == 'a') a = i;
            else if (s[i] == 'b') b = i;
            else c = i;

            if (a != -1 && b != -1 && c != -1) {

                // find minimal window ending at s[i]
                int lenMinWin = min(a, min(b, c));

                // all substrings ending at s[i] and having atleast all chrs
                res += lenMinWin + 1;
            }
        }
        return res;
    }
};