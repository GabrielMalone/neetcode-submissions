class Solution {
public:
    bool isAnagram(string s, string t) {

        int sKey[26] = {0};
        int tKey[26] = {0};

        for (const auto& c : s) sKey[c - 'a'] ++ ;
        for (const auto& c : t) tKey[c - 'a'] ++ ;

        for (int i = 0 ; i < 26 ; i ++)
            if (sKey[i]!=tKey[i]) return false;
        
        return true;
    }
};
