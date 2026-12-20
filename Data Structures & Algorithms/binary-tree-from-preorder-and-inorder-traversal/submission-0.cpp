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

    unordered_map<int,int> inmap;
    int preidx = 0;

    TreeNode* dfs(vector<int>& preorder, int l, int r){
        if (l > r) return nullptr;
        int k = preorder[preidx++];
        TreeNode* n = new TreeNode(k);
        int m = inmap[k];
        n->left  = dfs(preorder, l, m - 1);
        n->right = dfs(preorder, m + 1, r);
        return n;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for (int i = 0; i < inorder.size(); i ++)
            inmap[inorder[i]] = i;
        return dfs(preorder, 0, inorder.size()-1);
    }
};
