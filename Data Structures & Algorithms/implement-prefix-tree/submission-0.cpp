class PrefixTree {
public:

    unordered_set<string> words;

    struct Tnode{
        Tnode* children[26];
        bool endOfWord;
        Tnode(){
            for (int i = 0; i < 26; i++){
                children[i] = nullptr;
            }
            endOfWord = false;
        }
    };

    Tnode* root;

    PrefixTree() {
        root = new Tnode();
    }
    
    void insert(string word) {
        if(words.contains(word)) return;
        words.insert(word);
        Tnode* curr = root;
        for(const auto& c : word){
            if (!curr->children[c-'a']){
                curr->children[c-'a'] = new Tnode();
            }
            curr = curr->children[c-'a'];
        }
    }
    
    bool search(string word) {
        return words.contains(word);
    }
    
    bool startsWith(string prefix) {
        Tnode* curr = root;
        for (const auto& c : prefix){
            if (!curr->children[c-'a']){
                return false;
            }
            curr = curr->children[c-'a'];
        }
        return true;
    }
};
