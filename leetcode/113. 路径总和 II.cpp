/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> ans;
    vector<int> t;

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        if (!root) {
            return ans;
        }
        dfs(root, targetSum);
        return ans;
    }

    void dfs(TreeNode* root, int remain) {
        t.push_back(root->val);
        remain -= root->val;
        if (!root->left && !root->right) {
            if (!remain) 
                ans.push_back(t);
            t.pop_back();
            return;
        }
        if (root->left) 
            dfs(root->left, remain);
        if (root->right) 
            dfs(root->right, remain);
        t.pop_back();
    }
};