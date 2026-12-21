class Solution {
public:
    int rows = 0, cols = 0;
    bool pac = false, atl = false;

    void explore(vector<vector<int>>& h, int r, int c, vector<vector<bool>>& visited) {
        if (visited[r][c]) return;
        visited[r][c] = true;

        if (r == 0 || c == 0) pac = true;
        if (r == rows - 1 || c == cols - 1) atl = true;

        // Explore 4 directions (downhill or equal height)
        if (r + 1 < rows && h[r + 1][c] <= h[r][c]) explore(h, r + 1, c, visited);
        if (r - 1 >= 0   && h[r - 1][c] <= h[r][c]) explore(h, r - 1, c, visited);
        if (c + 1 < cols && h[r][c + 1] <= h[r][c]) explore(h, r, c + 1, visited);
        if (c - 1 >= 0   && h[r][c - 1] <= h[r][c]) explore(h, r, c - 1, visited);
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        rows = heights.size();
        cols = heights[0].size();
        vector<vector<int>> ans;

        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                pac = false;
                atl = false;
                vector<vector<bool>> visited(rows, vector<bool>(cols, false));
                
                explore(heights, r, c, visited);
                
                if (pac && atl) {
                    ans.push_back({r, c});
                }
            }
        }
        return ans;
    }
};
