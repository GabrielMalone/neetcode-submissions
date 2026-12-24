class Solution {
public:

    bool explore(vector<vector<char>>& board, string& word, int r, int c, string cur){
        if (r < 0) return false;
        if (r > board.size()-1) return false;
        if (c < 0) return false;
        if (c > board[0].size()-1) return false;
        if (board[r][c] != word[cur.size()]) return false;
        cur += board[r][c];
        if (cur == word) return true;
        char tmp = board[r][c];
        board[r][c] = '.';
        bool found = 
            explore(board, word, r+1, c, cur) ||
            explore(board, word, r-1, c, cur) ||
            explore(board, word, r, c+1, cur) ||
            explore(board, word, r, c-1, cur);
        board[r][c] = tmp;
        return found;
    }

    bool exist(vector<vector<char>>& board, string word) {
    
        for(int r = 0 ; r < board.size() ; ++r){
            for(int c = 0 ; c < board[0].size(); ++c){
                if( word[0] == board[r][c] && 
                    explore(board, word, r, c, "")){
                    return true;
                }
            }
        }
        return false;
    }
};
