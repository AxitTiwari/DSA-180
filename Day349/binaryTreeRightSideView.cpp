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
    vector<int> rightSideView(TreeNode* root) {
        
        queue<TreeNode*> q;
        q.push(root);

        vector<int> res;

        if (root == nullptr) return res;

        while (!q.empty()) {

            stack<int> s;
            int size = q.size();
            while (size > 0) {

                TreeNode* node = q.front();
                q.pop();
                s.push(node->val);

                if (node->left) q.push(node->left);

                if (node->right) q.push(node->right);

                size--;
            }
            res.push_back(s.top());
        }
        return res;
    }
};