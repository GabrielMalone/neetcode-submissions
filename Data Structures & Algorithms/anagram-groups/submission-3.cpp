class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>> group_map; 
        vector<vector<string>> ans;
       
        for (auto& str: strs)
        {
            string og = str;
            sort(str.begin(), str.end());
            group_map[str].push_back(og);
        }

        for (const auto& key : group_map)
        {
            ans.push_back(key.second);
        }
        return ans;

    }
};
