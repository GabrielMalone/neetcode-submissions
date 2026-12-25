class WordDictionary {
public:

    struct Trie{
        Trie* children[26];
        bool end = false;
        Trie(){
            for(int i=0;i<26;i++)
                children[i]=nullptr;
        }
    };

    Trie* root;

    WordDictionary() {
        root = new Trie();
    }
    
    void addWord(string word) {
        Trie* n = root;
        for(char c : word){
            if (!n->children[c-'a']){
                n->children[c-'a'] = new Trie();
            }
            n = n->children[c-'a'];
        }
        n->end = true;
    }

    bool dfsSearch(string word, int index, Trie* n){
        for (int k = index ; k < word.size(); k ++){
            if (word[k]=='.'){
                for (int i = 0; i < 26; i ++){
                    if (n->children[i] && dfsSearch( word, k + 1 ,n->children[i] ) ){
                        return true;
                    }       
                }
                return false;
            }
            if (!n->children[word[k]-'a']){
                return false;
            }
            n = n->children[word[k]-'a'];
        }
        return n->end;
    }
    
    bool search(string word) {
        return dfsSearch(word, 0, root);
    }
};
