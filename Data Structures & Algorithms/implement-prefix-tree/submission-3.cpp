class PrefixTree {
public:

    struct tnode{
        tnode* children[26];
        bool wordEnd = false;
        tnode(){
            for (int i = 0; i < 26; ++i)
                children[i] = nullptr;
        }
    };

    tnode* root;

    PrefixTree() {
        root = new tnode();
    }
    
    void insert(string word) {
        tnode* cur = root;
        for (char c: word){
            if (!cur->children[c-'a']){
                cur->children[c-'a'] = new tnode();
            }
            cur = cur->children[c-'a'];
        }
        cur->wordEnd = true;       
    }
    
    bool search(string word) {
        tnode* cur = root;
        for(char c : word){
            if (!cur->children[c-'a']){
                return false;
            }
            cur = cur->children[c-'a'];
        }
        return cur->wordEnd;
    }
    
    bool startsWith(string prefix) {
        tnode* cur = root;
        for (char c : prefix){
            if (!cur->children[c-'a']){
                return false;
            }
            cur = cur->children[c-'a'];
        }
        return true;
    }
};
