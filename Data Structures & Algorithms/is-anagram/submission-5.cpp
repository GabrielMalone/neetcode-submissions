class Solution {
public:
    bool isAnagram(string s, string t) {
        
        if (s.length() != t.length()) return false;

        int s_key[26] = {0};
        int t_key[26] = {0};

        for (char& c : s) s_key[c -'a'] ++;
        for (char& c : t) t_key[c -'a'] ++;

        for (int i = 0 ; i < 26 ; i ++)
        {
            if (s_key[i] != t_key[i]) return false;
        }
        return true;
    }
};
