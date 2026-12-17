#include <climits>

class Solution {
public:
    string minWindow(string s, string t) {
        
        if (t.empty()) return "";
        unordered_map<char,int> tcount, windowCount;
        for(const auto& c : t) tcount[c]++;
        int have = 0, l = 0, need=tcount.size(), ansLen = INT_MAX;
        pair<int,int> ans = {-1,-1};
        for (int r  = 0 ; r < s.size(); r ++){
            windowCount[s[r]] ++;
            if (tcount.count(s[r]) && windowCount[s[r]] == tcount[s[r]]){
                have ++;
            }
            while (have == need){
                int windowSize = r - l + 1;
                if (windowSize < ansLen){
                    ansLen = windowSize;
                    ans = {l, r};
                }
                windowCount[s[l]] --;
                if (tcount.count(s[l]) && windowCount[s[l]] < tcount[s[l]]){
                    have -- ;
                }
                l++;
            }
        }
        return ansLen == INT_MAX ? "" : s.substr(ans.first, ansLen);
    }
};
