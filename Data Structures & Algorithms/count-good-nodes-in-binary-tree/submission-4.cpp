class Solution {
public:
    int dfs(TreeNode* root, priority_queue<int>& q) {
        if(root == NULL) {
            return 0;
        }
        int count = 0;
        if(root->val >= q.top()) {
            q.push(root->val);
            count++;
        }
        count += dfs(root->left, q) + dfs(root->right, q);
        if(root->val == q.top()) {
            q.pop();
        }
        return count;
    }
    int goodNodes(TreeNode* root) {
        priority_queue<int> q;
        q.push(root->val);
        return dfs(root->left, q) + dfs(root->right, q) + 1;
    }
};