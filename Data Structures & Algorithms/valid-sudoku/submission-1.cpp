class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        unordered_set<int> row_seen;
        unordered_set<int> col_seen;
        unordered_set<int> box_seen;

        for(int i=0;i<9;i++)
        {
            row_seen.clear();
            for(int j=0;j<9;j++)
            {
                char c = board[i][j];
                if (c == '.') continue;
                if (row_seen.contains(c))
                {
                    cout << "char " << c << "false in row" << endl;
                    return false;
                }
                else 
                    row_seen.insert(c);
            }
        }

        for(int j=0;j<9;j++)
        {
            col_seen.clear();
            for(int i=0;i<9;i++)
            {
                char c = board[i][j];
                if (c == '.') continue;
                if (col_seen.contains(c))
                {
                    cout << "false in col" << endl;
                    return false;
                }
                else
                    col_seen.insert(c);
            }
        }
        
        int box = 0;

        while(box < 9)
        {
            int col = box % 3 * 3;
            int row = box / 3 * 3;
            for(int i = row; i < row + 3; i ++)
            {
                for(int j = col; j < col + 3; j ++)
                {
                    char c = board[i][j];
                    cout << "looping! " << i << " " << j << " char " << c << endl;
                    if (c == '.') continue;
                    if (box_seen.contains(c))
                    {
                        cout << "char " << c << " false in box " << box << " row " << row << " col " << col << endl;
                        return false;
                    }
                    else
                        box_seen.insert(c);
                }
            }
            box_seen.clear();
            box ++ ;
        }     

        return true;
    }
};
