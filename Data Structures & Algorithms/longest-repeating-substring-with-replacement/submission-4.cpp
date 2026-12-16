class Solution {
public:
    int characterReplacement(string s, int k) {

        unordered_map<char,int> cmap;
        int maxWindowSize = 0;
        int l = 0;
        int maxFreq = 0;
        for (int r = 0; r < s.size(); r++){
            cmap[s[r]] ++;
            maxFreq = max(maxFreq, cmap[s[r]]);
            int windowSize = r - l + 1;
            while (windowSize - maxFreq > k){
                cmap[s[l]] --;
                l ++;
                windowSize = r - l + 1;
            }
            maxWindowSize = max(maxWindowSize, windowSize);
        }
        return maxWindowSize;
    }
};
