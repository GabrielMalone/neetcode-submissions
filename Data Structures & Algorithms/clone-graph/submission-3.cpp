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

        if (!node)return nullptr;

        unordered_map<int, Node*>node_map;
        unordered_set<Node*> seen;

        queue<Node*>q;
        q.push(node);
        node_map[node->val] = new Node(node->val);

        while(!q.empty()){
            int k = q.size();
            for(int i = 0 ; i < k ; i ++){
                Node* cur = q.front();q.pop();
                if (seen.contains(cur)) continue;
                seen.insert(cur);
                vector<Node*> tmp_adj;
                for (int j = 0 ; j < cur->neighbors.size(); j ++){
                    Node* tn = node_map.contains(cur->neighbors[j]->val) ?
                    node_map[cur->neighbors[j]->val] :
                    new Node(cur->neighbors[j]->val);
                    node_map[tn->val] = tn;
                    q.push(cur->neighbors[j]);
                    tmp_adj.push_back(tn);
                }
                node_map[cur->val]->neighbors = tmp_adj;
            }
        } 
        return node_map[node->val];   
    }
};
