class Solution {
public:

    struct trie{
        trie* children[26]={nullptr};
        string word = "";
    };

    trie* root = new trie();
    vector<string>res;

    void _insert(string word){
        trie* n = root;
        for (char c : word){
            if (!n->children[c-'a'])
                n->children[c-'a'] = new trie();
            n = n->children[c-'a'];
        }
        n->word = word;
    }

    void dfs(vector<vector<char>>& board, int r, int c, trie* root){
        if (r < 0 || c < 0 || r > board.size()-1 || c > board[0].size()-1 || board[r][c]=='.')
            return;
        
        char tmp = board[r][c];
        
        if (!root->children[tmp-'a'])
            return;

        trie* n = root->children[tmp-'a'];

        if (!n->word.empty()){
            res.push_back(n->word);
            n->word = "";
        }

        board[r][c] = '.';

        dfs(board, r+1, c, n);
        dfs(board, r-1, c, n);
        dfs(board, r, c+1, n);
        dfs(board, r, c-1, n);

        board[r][c] = tmp;

        bool hasChildren = false;
        for (trie* child : n->children)
            if (child){hasChildren=true;break;}
        if (!hasChildren && n->word.empty())
            root->children[tmp-'a'] = nullptr;
    }

    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        for(string word : words) _insert(word);
        for (int r=0;r<board.size();r++)
            for(int c=0;c<board[0].size();c++)
                dfs(board, r, c, root);
        return res;
    }
};
