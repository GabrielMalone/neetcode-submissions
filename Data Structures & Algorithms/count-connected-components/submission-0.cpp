class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {

        int components = 0;

        unordered_set<int> visited;
        
        vector<vector<int>> adj(n);
        for (const auto& edge:edges){
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }

        for(int i = 0 ; i < n ; i ++){
            if (visited.contains(i)) continue;
            queue<int>q;
            q.push(i);
            visited.insert(i);
            while(!q.empty())
            {
                int curr = q.front();q.pop();
                for(const auto& nei : adj[curr]){
                    if (!visited.contains(nei)){
                        visited.insert(nei);
                        q.push(nei);
                    }
                }
            }
            components ++;
        }
        
        return components;
    }
};
