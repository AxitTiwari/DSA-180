#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkValidString(string s) {
        
        int min_open = 0, open = 0, max_open = 0;
        for (auto bracket : s) {

            if (bracket == '(') {
                min_open++;
                max_open++;
            }

            else if (bracket == ')') {
                min_open--;
                max_open--;
            }

            else {
                min_open--;
                max_open++;
            }

            if (max_open < 0) return false;

            min_open = max(0, min_open);
        }

        return min_open == 0;
    }
};