#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> generateParenthesis(int n) {
        
        string str;
        func(0, 0, str, n);
        return res;
    }
private:
    vector<string> res;
    void func(int open_b, int closed_b, string& str, int n) {

        if (closed_b > open_b || open_b > n) return;

        if (open_b + closed_b == 2 * n) {
            res.push_back(str);
            return;
        }

        str.push_back('(');
        func(open_b+1, closed_b, str, n);
        str.pop_back();

        str.push_back(')');
        func(open_b, closed_b+1, str, n);
        str.pop_back();
    }
};