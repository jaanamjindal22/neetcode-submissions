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
    bool isValid(TreeNode* root, long max, long min) {
        if(root == NULL) {
            return true;
        }
        bool left = isValid(root->left, root->val-1, min);
        bool right = isValid(root->right, max, root->val + 1);
        return (left&& right && (root->val <= max && root->val >= min));
    }
    bool isValidBST(TreeNode* root) {
        if(root == NULL) {
            return true;
        }
        return isValid(root, LONG_MAX, LONG_MIN);
    }
};
