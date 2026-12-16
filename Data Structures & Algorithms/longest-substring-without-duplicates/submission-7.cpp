class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        unordered_set<char>seen;
        int l = 0;
        int longest = 0;

        for (int r = 0 ; r < s.size(); r ++){
            while (seen.contains(s[r])){
                seen.erase(s[l]);
                ++l;
            }
            seen.insert(s[r]);
            longest = max(longest, r - l + 1);
        }

        return longest;
    }
};
