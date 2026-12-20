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
    bool isValidBST(TreeNode* root) {
        if (!root) return true;
        queue<tuple<TreeNode*, int,int>>q;
        q.push(make_tuple(root, INT_MIN, INT_MAX));
        while(!q.empty())
        {
            int k = q.size();
            for (int i =0; i < k; i ++){
                auto [root, left, right] = q.front();q.pop();
                if (left >= root->val || right <= root->val){
                    return false;
                }
                if (root->left){
                    q.push(make_tuple(root->left, left, root->val));
                }
                if (root->right){
                    q.push(make_tuple(root->right, root->val, right));
                }
            }
        }
        return true;
    }
};
