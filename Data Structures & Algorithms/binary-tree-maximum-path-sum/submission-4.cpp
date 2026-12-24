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

    int ans = INT_MIN;
    unordered_map<TreeNode*, int> visited;

    int getMaxPath(TreeNode* n){
        if (!n) return 0;
        if(visited.contains(n)) 
            return visited[n];
        int l = getMaxPath(n->left);
        int r = getMaxPath(n->right);
        int path = n->val + max(l,r);
        visited[n] = max(0,path);
        return visited[n];
    }

    void dfs(TreeNode* n){
        if (!n) return;
        int l = getMaxPath(n->left);
        int r = getMaxPath(n->right);
        ans = max(ans, n->val + l + r);
        dfs(n->left);
        dfs(n->right);
    }

    int maxPathSum(TreeNode* root) {
        dfs(root);
        return ans;
    }
};
