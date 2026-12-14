class Solution {
public:

    string encode(vector<string>& strs) {
        string r = "";
        for (const auto& str : strs) r += str + "\n";
        return r ;
    }

    vector<string> decode(string s) {
        vector<string> a;
        string k = "";
        for (const auto& c : s){
            if (c == '\n'){
                a.push_back(k);
                k = "";
                continue;
            }
            k += c;
        }
        return a;
    }
};
