class Solution {
public:
    string minWindow(string s, string t) {

        unordered_map<char,int> tCount;
        for (const auto& c : t) tCount[c]++;
        unordered_map<char,int> windowCount;
        int need = tCount.size();
        int have = 0;
        int l = 0;
        int minLeft = 0;
        int minWindow = INT_MAX;

        for (int r = 0; r < s.size(); r++){
            windowCount[s[r]] ++;
            if (tCount.contains(s[r]) && tCount[s[r]]==windowCount[s[r]]){
                have ++;
            } 
            while (have == need){
                if ((r-l+1)<minWindow){
                    minWindow = (r-l+1);
                    minLeft = l;
                }
                windowCount[s[l]]--;
                if(tCount.contains(s[l]) && windowCount[s[l]]<tCount[s[l]]){
                    have --;
                }
                l ++;
            }
        }
        return minWindow == INT_MAX ? "" : s.substr(minLeft, minWindow);
    }
};
