class Solution {
public:

    unordered_set<char> wordset;
    
    bool explore(
            vector<vector<char>>& board, 
            int r, 
            int c, 
            string& word, 
            string curWord, 
            vector<vector<bool>>& visited
        ){

        if (r < 0) return false;
        if (c < 0) return false;
        if (r > board.size()-1) return false;
        if (c > board[0].size()-1) return false;
        if (!wordset.contains(board[r][c])) return false;
        if (visited[r][c]) return false;
        if (board[r][c] != word[curWord.size()]) {
            return false;
        }
        visited[r][c] = true;
        curWord += board[r][c];
        // cout << "curword: " << curWord << endl;
        // cout << "target: " << word.substr(0, curWord.size()) << endl;
        if (curWord == word) 
            return true;
        bool found =   explore(board, r+1, c, word, curWord,visited) || 
                explore(board, r-1, c, word, curWord,visited) ||
                explore(board, r, c+1, word, curWord,visited) || 
                explore(board, r, c-1, word, curWord,visited);
        visited[r][c] = false;
        return found;
    }

    bool exist(vector<vector<char>>& board, string word) {

        for (const auto& c : word) wordset.insert(c);
        
        for(int r = 0; r < board.size(); r ++)
            for (int c = 0 ; c < board[0].size(); c++){
                vector<vector<bool>>visited(board.size(), vector<bool>(board[0].size(), false));
                if (word[0]==board[r][c] && explore(board, r, c, word,"", visited)){
                    return true;
                }
            }
        return false;
    }
};
