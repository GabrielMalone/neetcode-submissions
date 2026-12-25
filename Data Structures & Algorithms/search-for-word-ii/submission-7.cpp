class Solution {
public:

    struct trie{
        bool end = false;
        trie* children[26];
        trie(){
            for(int i=0;i<26;i++)
                children[i]=nullptr;
        }
    };

    trie* root = new trie();

    unordered_set<string> wmap;
    unordered_set<string> found;

    vector<string> ans;

    void _insert(string word){
        trie* n = root;
        for(auto c : word){
            if (!n->children[c-'a']){
                n->children[c-'a'] = new trie();
            }
            n = n->children[c-'a'];
        }
    }

    bool _findPre(string word){
        trie* n = root;
        for(char c : word){
            if(!n->children[c-'a']){
                return false;
            }
            n = n->children[c-'a'];
        }
        return true;
    }

    bool dfs(vector<vector<char>>& board, int r, int c, string word){
        if (r < 0) return false;
        if (c < 0) return false;
        if (r > board.size()-1) return false;
        if (c > board[0].size()-1) return false;
        if (board[r][c] == '.') return false;
        word += board[r][c];
        
        if (wmap.contains(word) && !found.contains(word)){
            ans.push_back(word);
            found.insert(word);
        };
        
        char tmp = board[r][c];
        board[r][c] = '.';
        bool found = false;

        if (_findPre(word)){
            found = dfs(board, r+1, c, word) ||
                    dfs(board, r-1, c, word) ||
                    dfs(board, r, c+1, word) ||
                    dfs(board, r, c-1, word);
        }

        board[r][c] = tmp;
        return found;
    }

    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        
        for(auto word : words){
            wmap.insert(word);
            _insert(word);
        };
    
        for(int r=0;r<board.size();r++){
            for(int c=0; c<board[0].size();c++){
                if(root->children[board[r][c]-'a']){
                    dfs(board, r, c, "");
                }
            }
        }
        
        return ans;
    }
};
