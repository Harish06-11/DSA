
class BSTIterator {
private:
    stack<TreeNode*> st;

    // Push all left nodes into the stack
    void pushLeft(TreeNode* root) {
        while (root != NULL) {
            st.push(root);
            root = root->left;
        }
    }

public:
    BSTIterator(TreeNode* root) {
        pushLeft(root);
    }

    int next() {
        TreeNode* node = st.top();
        st.pop();

        int ans = node->val;

        // Process the right subtree
        if (node->right != NULL) {
            pushLeft(node->right);
        }

        return ans;
    }

    bool hasNext() {
        return !st.empty();
    }
};
