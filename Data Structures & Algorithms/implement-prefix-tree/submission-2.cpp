class PrefixTree {
public:

    struct Tnode{
        Tnode* children[26];
        bool isEndOfWord=false;
        Tnode(){
            for (int i = 0; i < 26; i++){
                children[i] = nullptr;
            }
        }
    };

    Tnode* root;

    PrefixTree() {
        root = new Tnode();
    }
    
    void insert(string word) {
        Tnode* curr = root;
        for(const auto& c : word){
            if (!curr->children[c-'a']){
                curr->children[c-'a'] = new Tnode();
            }
            curr = curr->children[c-'a'];
        }
        curr->isEndOfWord=true;
    }
    
    bool search(string word) {
        Tnode* curr = root;
        for (const auto& c : word){
            if (!curr->children[c-'a']){
                return false;
            }
            curr = curr->children[c-'a'];
        }
        return curr->isEndOfWord;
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
