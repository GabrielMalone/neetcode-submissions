class Solution {
public:

    string encode(vector<string>& strs) {

        string s = "";
        for (const auto& str : strs)
        {
            s += str;
            s += "\n";
        }
        return s;

    }

    vector<string> decode(string s) {

        vector<string> ans;

        string tmp = "";

        for (const auto& c : s)
        {
            
            if (c!='\n')
            {
                tmp+=c;
            }
            else
            {
                ans.push_back(tmp);
                tmp="";
            }
        }

        return ans;

    }
};
