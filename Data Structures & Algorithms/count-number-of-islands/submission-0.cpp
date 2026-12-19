class Solution {
public:

    void explore(vector<vector<char>>& grid, int r, int c){
        if (r >= grid.size()) return;
        if (r < 0) return;
        if (c >= grid[0].size()) return;
        if (c < 0) return;

        if (grid[r][c]=='1'){
            grid[r][c] = '0';
            explore(grid, r+1, c);
            explore(grid, r-1, c);
            explore(grid, r, c+1);
            explore(grid, r, c-1);
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int count = 0;
        for (int r = 0 ; r < grid.size(); r ++)
            for (int c = 0; c < grid[r].size(); c ++){
                char k = grid[r][c];
                if (k == '1'){
                    count ++;
                    explore(grid,r,c);
                }
            }
        return count;
    }
};
