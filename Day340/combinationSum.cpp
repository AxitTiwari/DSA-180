#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        
        vector<int> com;
        func(com, 0, candidates, target);
        return res;
    }
private:
    vector<vector<int>> res;
    void func(vector<int>& combination, int i, vector<int>& candidates, int target) {

        if (target < 0 || i >= candidates.size()) return;

        if (target == 0) {
            res.push_back(combination);
            return;
        }

        combination.push_back(candidates[i]);
        func(combination, i, candidates, target-candidates[i]);
        combination.pop_back();

        func(combination, i+1, candidates, target);
    }
};