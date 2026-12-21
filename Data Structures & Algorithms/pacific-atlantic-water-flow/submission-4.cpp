class Solution {
public:

    int rows = 0, cols = 0;
    bool pac = false, atl = false;

    void explore(vector<vector<int>>& heights, vector<vector<bool>>& visited, int r, int c){
        if (visited[r][c]) return;
        visited[r][c] = true;
        if (r==0||c==0) pac = true;
        if (r==rows-1 || c == cols-1) atl = true;
        if (r+1 < rows && heights[r+1][c] <= heights[r][c]) explore(heights, visited,r+1, c);
        if (r-1 >=0 && heights[r-1][c] <= heights[r][c]) explore(heights, visited,r-1, c);
        if (c+1 < cols && heights[r][c+1] <= heights[r][c]) explore(heights, visited,r, c+1);
        if (c-1 >= 0 && heights[r][c-1] <= heights[r][c]) explore(heights, visited,r, c-1);
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        
        rows = heights.size();
        cols = heights[0].size();
        vector<vector<int>>ans;

        for (int r = 0; r < rows ; r ++)
            for (int c = 0 ; c < cols ; c++){
                vector<vector<bool>> visited(rows, vector<bool>(cols, false));
                pac = false;
                atl = false;
                explore(heights,visited,r,c);
                if (atl && pac)
                    ans.push_back({r,c});
            }
        return ans;
    }
};
