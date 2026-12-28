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

class Codec {
public:

    void _pre(TreeNode* root, string& s){
        if (!root){
            s += "# ";
            return;
        }
        s+=  to_string(root->val) + " ";
        _pre(root->left, s);
        _pre(root->right,s);
    }

    TreeNode* _build(stringstream& ss){
        string token;
        ss >> token;
        if (token == "#") return nullptr;
        TreeNode* root = new TreeNode(stoi(token));
        root->left = _build(ss);
        root->right = _build(ss);
        return root;
    }

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string s = "";
        _pre(root, s);
        return s;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        stringstream ss(data);
        return _build(ss);
    }
};
