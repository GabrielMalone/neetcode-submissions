class Solution {
public:

    string s;
    vector<vector<int>> memo;
    vector<vector<bool>>visited;
    int start = 0, best = 0;

    bool isPal(int i, int j){
        if (i>=j)return true;
        if (memo[i][j]!= -1) return memo[i][j];
        return memo[i][j] = (s[i]==s[j] && isPal(i+1, j-1));
    }

    void dfs(int i, int j){
        int len = j - i + 1;
        if (len <= best || visited[i][j]) return;
        visited[i][j] = true;
        if (isPal(i, j)){
            best = len;
            start = i;
            return;
        }
        dfs(i+1, j);
        dfs(i, j-1);
    }
    
    string longestPalindrome(string str) {
        s = str;
        int n = str.length();
        memo.assign(n, vector<int>(n, -1));
        visited.assign(n, vector<bool>(n, false));
        dfs(0, n-1);
        return s.substr(start, best);
    }
};
