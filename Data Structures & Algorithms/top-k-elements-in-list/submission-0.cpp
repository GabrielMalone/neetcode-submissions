class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        unordered_map<int,int> num_freq;
        priority_queue<pair<int,int>> pq;
        vector<int> ans;

        for (const auto& n : nums)
            num_freq[n] ++ ;
        
        for (const auto& kv : num_freq)
            pq.push({kv.second, kv.first});
        
        for (int i = 0 ; i < k ; i ++){
            pair<int,int> p = pq.top(); pq.pop();
            ans.push_back(p.second);
        }

        return ans;
    }   
};
