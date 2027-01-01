#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {

        if (!root) return 0;
        
        int res = 0;

        queue<pair<TreeNode*, unsigned long long>> q;
        q.push({root, 0});
        while (!q.empty()) {

            int n = q.size();

            int l = q.front().second;
            int r = q.back().second;

            res = max(res, r-l+1);

            while (n--) {
                auto node = q.front().first;
                auto idx = q.front().second;
                q.pop();

                if (node->left) q.push({node->left, 2*idx+1});

                if (node->right) q.push({node->right, 2*idx+2});
            }
        }
        return res;
    }
};