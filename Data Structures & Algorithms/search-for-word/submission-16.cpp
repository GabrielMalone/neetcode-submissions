class Solution {
public:

    bool explore(
            vector<vector<char>>& board, 
            int r, 
            int c, 
            string& word, 
            string curWord
        ){

        if ( r < 0 ||
             c < 0 || 
             r > board.size()-1 || 
             c > board[0].size()-1
            ) 
            return false;
        if (board[r][c] != word[curWord.size()]) 
            return false;
        char tmp = board[r][c];
        curWord += board[r][c];
        board[r][c] = '.';
        if (curWord == word) 
            return true;

        bool found = explore(board, r+1, c, word, curWord) || 
                     explore(board, r-1, c, word, curWord) ||
                     explore(board, r, c+1, word, curWord) || 
                     explore(board, r, c-1, word, curWord);

        board[r][c] = tmp;
        return found;
    }

    bool exist(vector<vector<char>>& board, string word) {

        for(int r = 0; r < board.size(); r ++)
            for (int c = 0 ; c < board[0].size(); c++){
                if (word[0]==board[r][c] && explore(board, r, c, word,"")){
                    return true;
                }
            }

        return false;
    }
};
