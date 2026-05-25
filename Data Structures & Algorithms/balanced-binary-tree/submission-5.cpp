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
    pair<bool,int> dfs(TreeNode* root) {
        if(root == NULL) {
            return {true,0};
        }
        pair<bool,int> left = dfs(root->left);
        pair<bool,int> right = dfs(root->right);
        int height = abs(left.second - right.second);
        bool isBalanced = (left.first && right.first) && (height <= 1);
        return {isBalanced, max(left.second,right.second) + 1};
    }
    bool isBalanced(TreeNode* root) {
        return dfs(root).first;
    }
};
