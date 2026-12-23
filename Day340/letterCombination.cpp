#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> letterCombinations(string digits) {
        
        string tmp;
        string mapping[] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
        func(0, tmp, digits, mapping);
        return res;
    }
private:
    vector<string> res;
void func(int i, string& tmp, string& digits, string mapping[]) {

    if (i == digits.length()) {
        res.push_back(tmp);
        return;
    }

    for (auto digit : mapping[digits[i]-'0']) {
        tmp.push_back(digit);
        func(i+1, tmp, digits, mapping);
        tmp.pop_back();
    }
}
};