class Solution {
public:

    struct trie{
        trie* children[26] = {nullptr};
        string word = "";
    };

    trie* root = new trie();
    vector<string>ans;

    void _insert(string word){
        trie* n = root;
        for(auto c : word){
            if (!n->children[c-'a'])
                n->children[c-'a'] = new trie();
            n = n->children[c-'a'];
        }
        n->word = word;
    }

    void dfs(vector<vector<char>>& board, int r, int c, trie* n){

        if (c<0 || r<0 || r>board.size()-1 || c>board[0].size()-1 || board[r][c]=='.')
            return;

        char tmp = board[r][c];
        trie* cur = n->children[tmp-'a'];
        if (!cur) return;

        if(!cur->word.empty()){
            ans.push_back(cur->word);
            cur->word = "";
        }

        board[r][c] = '.';

        dfs(board, r+1, c, n->children[tmp-'a']);
        dfs(board, r-1, c, n->children[tmp-'a']);
        dfs(board, r, c+1, n->children[tmp-'a']);
        dfs(board, r, c-1, n->children[tmp-'a']);

        board[r][c] = tmp;
    }

    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        for (auto word : words) _insert(word);
        for(int r=0;r<board.size();r++)
            for(int c=0;c<board[0].size();c++)
                dfs(board, r, c, root);
        return ans;
    }
};
