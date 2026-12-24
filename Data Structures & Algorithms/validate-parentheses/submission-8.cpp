class Solution {
public:
    bool isValid(string s) {
        
        unordered_map<char,char> pmap;
        stack<char>st;
        string o = "({[";
        string c = ")}]";
        unordered_set<char>oset(o.begin(), o.end());
        unordered_set<char>cset(c.begin(), c.end());
        for (int i = 0; i < o.size(); i ++)
            pmap[c[i]] = o[i];
        for(const auto& n : s){
            if (oset.contains(n))
                st.push(n);
            else{
                if (st.empty()) return false;
                char t = st.top();st.pop();
                if (pmap[n] != t){
                    return false;
                }
            }
        }
        return st.empty();
    }
};
