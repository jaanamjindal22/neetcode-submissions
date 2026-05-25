/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    void dfs(TreeNode* root, int& node, int& ans, int k) {
        if(!root) return;
        dfs(root->left, node, ans, k);
        node++;
        if(node == k) {
            ans = root->val;
            return;
        }
        dfs(root->right, node, ans, k);
    }
    int kthSmallest(TreeNode* root, int k) {
        int node = 0;
        int ans = 0;
        dfs(root, node, ans, k);
        return ans;
    }
};
