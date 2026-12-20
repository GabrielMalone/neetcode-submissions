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

    struct node_struct {
        TreeNode* node;
        int min;
        int max;
    };

    bool isValidBST(TreeNode* root) {
        
        if (!root) return true;

        queue<node_struct>q;
        q.push(node_struct{root, INT_MIN, INT_MAX});

        while (!q.empty())
        {
            int k = q.size();
            for (int i = 0  ; i < k ; i ++)
            {
                auto [root, min, max] = q.front();q.pop();
                if (min >= root->val || max <= root->val)
                    return false;
                if (root->left)
                    q.push(node_struct{root->left, min, root->val});
                if (root->right)
                    q.push(node_struct{root->right, root->val, max});
            }
        }

        return true;

    }
};
