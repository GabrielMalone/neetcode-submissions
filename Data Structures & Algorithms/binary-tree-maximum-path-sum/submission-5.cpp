class Solution {
public:
    int maxPathSum(TreeNode* root) {
        int ans = INT_MIN;
        gain(root, ans);
        return ans;
    }

private:
    // Best downward path starting at n, or 0 if it's better to skip it
    int gain(TreeNode* n, int& ans) {
        if (!n) return 0;
        int l = gain(n->left, ans);
        int r = gain(n->right, ans);
        ans = max(ans, n->val + l + r);       // path bending at n
        return max(0, n->val + max(l, r));    // path extending to parent
    }
};