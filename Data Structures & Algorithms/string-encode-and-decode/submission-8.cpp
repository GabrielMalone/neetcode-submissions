class Solution {
public:

    string encode(vector<string>& strs) {
        string ans = "";
        for (const auto& str : strs)
        {
            ans += to_string(str.length()) + "#" + str;
        }

        cout << "ans: " << ans << endl;

        return ans;
    }

    vector<string> decode(string s) {

        vector<string> ans;

        int i = 0;
        while (i < s.length())
        {
            int j = i;
            while (s[j] != '#')
            {
                j ++;
            }
            int len = stoi(s.substr(i, j));
            string tmp = s.substr(j+1, len);
            ans.push_back(tmp);

            i = j + 1 + len;
        }

        return ans;

    }
};
