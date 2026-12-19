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

        queue<Node*>q;
        q.push(node);
        vector<Node*> cg;
        unordered_set<Node*> seen;
        unordered_map<int, Node*> node_map;

        node_map[node->val] = new Node(node->val);

        while (!q.empty())
        {
            int k = q.size();

            for (int i=0; i<k; i++){

                Node* cur = q.front();q.pop();
                if (seen.contains(cur))
                    continue;
                Node* tmp = node_map[cur->val];
                seen.insert(cur);
                vector<Node*> tmp_list;
                for (int j = 0 ; j < cur->neighbors.size(); j++){
                    Node* cn = cur->neighbors[j];
                    Node* tmp_n = node_map.contains(cn->val) ?
                        node_map[cn->val] : 
                        new Node(cn->val);
                    node_map[cn->val] = tmp_n;
                    tmp_list.push_back(tmp_n);
                    q.push(cur->neighbors[j]);
                }
                tmp->neighbors = tmp_list;
                cg.push_back(tmp);
            }
        }
        return cg[0];
    }
};
