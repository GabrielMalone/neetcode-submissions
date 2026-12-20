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
    int kthSmallest(TreeNode* root, int k) {
        if(!root)return -1;
        priority_queue<int, vector<int>, greater<int>>minHeap;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty())
        {
            int s = q.size();
            for (int i = 0 ; i < s; i ++){
                TreeNode* cur = q.front();q.pop();
                minHeap.push(cur->val);
                if(cur->left)q.push(cur->left);
                if (cur->right)q.push(cur->right);
            }
        }
        int target = 1;
        while (!minHeap.empty()){
            int val = minHeap.top();minHeap.pop();
            if (target == k)
                return val;
            target ++ ;
        }
        return -1;
    }
};
