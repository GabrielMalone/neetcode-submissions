class Solution {
public:
    bool isAnagram(string s, string t) {
        
        if (s.length() != t.length()) return false;

        string s_key(26,0);
        string t_key(26,0);

        for (char& c : s) s_key[c -'a'] ++;
        for (char& c : t) t_key[c- 'a'] ++;

        return s_key == t_key;
    }
};
