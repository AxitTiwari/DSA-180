#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string removeKdigits(string nums, int k) {

        if (k == nums.length()) return "0";
        
        stack<char> s;
        for (char num : nums) {

            while (!s.empty() and k > 0 and s.top() > num) {
                s.pop();
                k--;
            }
            // if (s.empty() and num == '0') continue;
            s.push(num);
        }

        if (s.empty()) return "0";

        string res;
        while (!s.empty()) {

            if (k > 0) {
                k--;
                s.pop();
                continue;
            }

            res += s.top();
            s.pop();
        }

        reverse(res.begin(), res.end());
        res = trimLeadingZeros(res);
        res = res == "" ? "0" : res;
        return res;
    }
private:
    string trimLeadingZeros(string& res) {

        string ans;
        int idx = -1;
        for (int i = 0; i < res.length(); i++) {
            if (res[i] != '0') {
                idx = i;
                break;
            }
        }

        if (idx == -1) return "0";

        for (int i = idx; i < res.length(); i++) ans += res[i];
        return ans;
    }
};