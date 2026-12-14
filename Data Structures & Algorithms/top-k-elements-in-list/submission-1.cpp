class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        unordered_map<int,int> freq;
        priority_queue<pair<int,int>> pq;
        vector<int> ans;
        for (const auto& n : nums) freq[n] ++ ;
        for (const auto& kv : freq) pq.push({kv.second, kv.first});
        for (int i = 0 ; i < k ; i ++){
            ans.push_back(pq.top().second); pq.pop();
        }
        return ans;


    }
};
