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
    
    bool sameTree(TreeNode* n, TreeNode* m){
        if (!m && !n) return true;
        if (!m || !n || m->val != n->val) return false;
        return sameTree(n->left, m->left) && sameTree(n->right, m->right);
    }
    
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {

        if (!subRoot) return true;
        if (!root) return false;

        if (sameTree(root, subRoot)) return true;

        return isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot);
    }
};
