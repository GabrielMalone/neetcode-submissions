class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int> count;
        int maxWindow = 0, maxcount = 0, l = 0;
        for (int r=0;r<s.size();r++){
            count[s[r]] ++;
            maxcount = max(maxcount, count[s[r]]);
            while ((r-l+1) - maxcount > k){
                count[s[l]]--;
                l++;
            }
            maxWindow = max(maxWindow, (r-l+1));
        }
        return maxWindow;
    }
};
