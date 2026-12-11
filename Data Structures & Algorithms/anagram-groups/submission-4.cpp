class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        unordered_map<string, vector<string>> group_map;
        vector<vector<string>>ans;

        for (const auto& str: strs)
        {
            string key(26,0);
            for (const auto& c : str)
            {
                key[c -'a'] ++ ;
            }
            group_map[key].push_back(str);
        }

        for (const auto& key : group_map)
        {
            ans.push_back(key.second);
        }

        return ans;
    }
};
