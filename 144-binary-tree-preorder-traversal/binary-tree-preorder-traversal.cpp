
class Solution {
public:
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> ans;
        solve(root, ans);
        return ans;
    }

    void solve(TreeNode* root, vector<int>& ans) {
        if (root == NULL) {
            return;
        }

        // Root
        ans.push_back(root->val);

        // Left subtree
        solve(root->left, ans);

        // Right subtree
        solve(root->right, ans);
    }
};
