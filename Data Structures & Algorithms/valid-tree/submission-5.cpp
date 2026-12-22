class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        
        if (edges.size() != n - 1) return false;

        unordered_map<int, vector<int>> nmap;
        unordered_set<int> visited;
        queue<int>q;

        for(const auto& edge : edges){
            nmap[edge[0]].push_back(edge[1]);
            nmap[edge[1]].push_back(edge[0]);
        }

        q.push(0);
        visited.insert(0);

        while(!q.empty())
        {
            int curr = q.front();q.pop();
            for (int nei : nmap[curr]){
                if (!visited.contains(nei)){
                    visited.insert(nei);
                    q.push(nei);
                }
            }
        }
        return visited.size()==n;
    }
};
