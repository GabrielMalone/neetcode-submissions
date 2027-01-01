class Solution {
public:

    vector<vector<int>> memo;
    vector<vector<bool>> visited;
    int start = 0, best = 0;

    bool isPalindrome(string& s, int i, int j){
        if (i >= j) return true;
        if (memo[i][j] != -1) return memo[i][j];
        return memo[i][j] = (s[i]==s[j] && isPalindrome(s, i+1, j-1));
    }

    void dfs(string& s, int i, int j){
        int len = j - i + 1;
        if (len <= best || visited[i][j]) return;
        visited[i][j] = true;
        if (isPalindrome(s, i, j)){
            best = len;
            start = i;
            return;
        }
        dfs(s, i+1, j);
        dfs(s, i, j-1);
    }

    string longestPalindrome(string s) {
        int n = s.length();
        if (n==0) return "";
        memo.assign(n, vector<int>(n, -1));
        visited.assign(n, vector<bool>(n, false));
        dfs(s, 0, n-1);
        return s.substr(start, best);
    }
};
