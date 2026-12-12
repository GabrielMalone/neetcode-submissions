class Solution {
public:
    bool isPalindrome(string s) {

        // if (s.length() & 1 != 1) return false;

        string k = "";

        for (const auto& c : s){
            if (c >= 'A' && c <= 'Z')
                k += c;
            if (c >= 'a' && c <= 'z')
                k += c - 32;
            if (c >= '0' && c <= '9')
                k += c;
        }

        cout << "clean string: " << k << endl;

        int p1 = 0;
        int p2 = k.length()-1;

        while (p1 < p2)
        {
            if (k[p1]!=k[p2])
                return false;
            p1 ++ ;
            p2 -- ;
        }

        return true;
    }
};
