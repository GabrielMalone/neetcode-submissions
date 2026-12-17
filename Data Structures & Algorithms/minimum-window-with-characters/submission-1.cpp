class Solution {
public:
    string minWindow(string s, string t) {
        
        string ans;
        unordered_map<char,int> window;
        unordered_map<char,int> count_t;
        for (const auto& c : t) count_t[c] ++;
        int l = 0;
        int have = 0;
        int need = count_t.size();
        int minWindow = INT_MAX;
        int minIndex = -1;
        for (int r = 0; r < s.size(); r++){
            window[s[r]] ++;
            if (count_t.contains(s[r]) && 
                count_t[s[r]] == window[s[r]]
            ){
                have ++;
            }
            while (have == need)
            {
                if (r - l + 1 < minWindow){
                    minWindow = r - l + 1;
                    minIndex = l;
                }
                window[s[l]] -- ;
                if (count_t[s[l]] && 
                    window[s[l]] < count_t[s[l]]
                ){
                    have -- ;
                }
                l ++;
            }
        }
        return minWindow == INT_MAX ? "" : s.substr(minIndex, minWindow);
    } 
};
