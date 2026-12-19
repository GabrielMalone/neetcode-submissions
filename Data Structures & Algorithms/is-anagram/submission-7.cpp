class Solution {
public:
    bool isAnagram(string s, string t) {
        string skey(26,0);
        string tkey(26,0);
        for (const auto& c : s) skey[c-'a'] ++;
        for (const auto& c : t) tkey[c-'a'] ++;
        return skey == tkey;
    }
};
