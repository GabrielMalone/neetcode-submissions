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

    bool traverse(TreeNode* n, TreeNode* m){
        if (!n && !m) return true;
        if (!n || !m || n->val != m->val) return false;
        return traverse(n->left, m->left) && traverse(n->right, m->right);
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        queue<TreeNode*> q1;
        q1.push(root);
        while (!q1.empty())
        {
            int k = q1.size();
            for (int i = 0; i < k; i ++){
                TreeNode* cur = q1.front();q1.pop();
                if (cur->val == subRoot->val && traverse(cur, subRoot)){
                    return true;
                }
                if (cur->left) q1.push(cur->left);
                if (cur->right) q1.push(cur->right);
            }
        }
        return false;
    }
};
