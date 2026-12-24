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

    int maxPath(TreeNode* n, int& ans){
        if (!n) return 0;
        // building from bottom of tree up, 
        // take the largest path 
        // left or right
        int l = maxPath(n->left, ans);
        int r = maxPath(n->right, ans);
        // when we get to a parent node 
        // of a left and right branch
        // we see if this subtree would 
        // result in the maximum path 
        // since we can only do an up left
        // down right turn once
        ans = max(ans, n->val + l + r);
        // we otherweise continue up the tree
        // (i.e. this parent node is just part 
        // of another left or right branch)
        return max(0, n->val + max(l, r));
    }

    int maxPathSum(TreeNode* root) {
        int ans = INT_MIN;
        maxPath(root, ans);
        return ans;
    }
};
