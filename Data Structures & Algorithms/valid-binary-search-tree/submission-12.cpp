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

struct ts {
    TreeNode* node = {nullptr};
    int min;
    int max;
    ts(TreeNode* n, int m, int q){
        node = n;
        min = m;
        max = q;
    }
};


public:
    bool isValidBST(TreeNode* root) {
        queue<ts>q;
        q.push({root, INT_MIN, INT_MAX});
        while(!q.empty())
        {
            int k = q.size();
            for (int i = 0; i < k; i ++)
            {
                auto [n, min, max] = q.front();q.pop();
                if (n->val <= min || n->val >= max){
                    return false;
                }
                if (n->left) q.push({n->left, min, n->val});
                if (n->right)q.push({n->right, n->val, max});
            }
        }
        return true;
    }
};
