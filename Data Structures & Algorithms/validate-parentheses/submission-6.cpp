class Solution {
public:
    bool isValid(string s) {
        
        string o = "({[";
        string c = ")}]";

        stack<char> st; 

        unordered_set<char> open;
        unordered_set<char> closed;

        unordered_map<char,char> pairs;

        for (int i = 0; i < 4; i ++ ){
            open.insert(o[i]);
            closed.insert(c[i]);
            pairs[c[i]] = o[i];
        }

        for (const auto& c : s){
            if (open.contains(c)) 
                st.push(c);
            else if (closed.contains(c)){
                if (st.empty())
                    return false;
                char t = st.top(); st.pop();
                if (pairs[c] != t)
                    return false;
            }
        }

        return st.empty();
    }
};
