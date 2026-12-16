class Solution {
public:
    int characterReplacement(string s, int k) {

        unordered_map<char,int> count;
        int ans = 0;
        int l = 0, maxf =0;

        for (int r = 0; r < s.size(); r ++){
            count[s[r]] ++;
            // most frequent char in the current window
            maxf = max(maxf, count[s[r]]);
            // window length - most frequent count
            // if over allowable replacements
            // then scoot window over 1 from left
            // take out that removed char from the freq count
            while((r-l+1) - maxf > k){
                count[s[l]]--;
                l ++;
            }
            // max window size
            ans = max(ans, r-l+1);
        }
        return ans;
    }
};
