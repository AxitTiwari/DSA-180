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
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {

        if (root == nullptr) return {};

        if (k == 0) return {target->val};

        queue<TreeNode*> q;
        q.push(root);

        map<TreeNode*, TreeNode*> parent;
        parent[root] = nullptr;

        while (!q.empty()) {

            int size = q.size();
            while (size > 0) {
                TreeNode* node = q.front();
                q.pop();

                if (node->left) {
                    q.push(node->left);
                    parent[node->left] = node;
                }
                if (node->right) {
                    q.push(node->right);
                    parent[node->right] = node;
                }
                size--;
            }
        }

        queue<TreeNode*> q2;
        q2.push(target);
        unordered_set<TreeNode*> st;
        st.insert(target);
        while (k-- && !q2.empty()) {

            int size = q2.size();

            while (size > 0) {
                TreeNode* node = q2.front();
                q2.pop();

                if (node->left and !st.count(node->left)) {
                    q2.push(node->left);
                }

                if (node->right and !st.count(node->right)) {
                    q2.push(node->right);
                }

                if (parent[node] and !st.count(parent[node])) {
                    q2.push(parent[node]);
                }

                size--;
                st.insert(node);
            }
        }

        vector<int> res;
        while (!q2.empty()) {
            res.push_back(q2.front()->val);
            q2.pop();
        }
        return res;
    }
};