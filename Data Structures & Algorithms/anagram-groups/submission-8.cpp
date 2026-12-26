class Solution {
public:

    unordered_map<string, vector<string>> smap;

    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        for(string str: strs){
            string key(26, '0');
            for(char c : str){
                key[c-'a'] ++;
            }
            smap[key].push_back(str);
        }
        for (const auto& kv : smap){
            ans.push_back(kv.second);
        }
        return ans;
    }
};
