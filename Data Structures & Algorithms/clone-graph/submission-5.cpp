/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {

        if(!node) return nullptr;

        unordered_map<Node*, Node*> o2n;
        o2n[node] = new Node(node->val);
        queue<Node*>q;
        q.push(node);

        while(!q.empty())
        {
            Node* cur = q.front();q.pop();
            for (const auto& n : cur->neighbors){
                if (!o2n.contains(n)){
                    o2n[n] = new Node(n->val);
                    q.push(n);
                }
                o2n[cur]->neighbors.push_back(o2n[n]);
            }   
        }
        return o2n[node];
    }
};
