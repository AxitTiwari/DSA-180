#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());
        
        vector<int> com;
        func(com, 0, candidates, target);
        return res;
    }
private:
    vector<vector<int>> res;
    void func(vector<int>& combination, int i, vector<int>& candidates, int target) {

        if (target == 0) {
            res.push_back(combination);
            return;
        }

        if (target < 0 || i >= candidates.size()) return;

        combination.push_back(candidates[i]);
        func(combination, i+1, candidates, target-candidates[i]);
        combination.pop_back();

        while (i+1 < candidates.size() && candidates[i] == candidates[i+1]) i++;
        func(combination, i+1, candidates, target);
    }
};