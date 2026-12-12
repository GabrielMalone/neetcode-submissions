class Solution {
public:
    bool isPalindrome(string s) {
        
        int p1 = 0, p2 = s.length() - 1;

        while (p1 < p2){

            char c1 = s[p1];
            char c2 = s[p2];

            while (  
                !(c1 >= 'A' && c1 <= 'Z') &&  
                !(c1 >= 'a' && c1 <= 'z') && 
                !(c1 >= '0' && c1 <= '9') )
            {
                p1 ++;
                if (p1 < s.length())
                    c1 = s[p1];
                else
                    break;
            }

            if (c1 >= 'A' && c1 <= 'Z') c1 += 32;

            while (
                !(c2 >= 'A' && c2 <= 'Z') &&  
                !(c2 >= 'a' && c2 <= 'z') && 
                !(c2 >= '0' && c2 <= '9') )
            {
                p2 --;
                if (p2 > 0) 
                    c2 = s[p2];
                else
                    break;
            }

            if (c2 >= 'A' && c2 <= 'Z') c2 += 32;
            if (p1 == p2) return true;
            if (c1 != c2) return false;

            p1 ++;
            p2 --;
        
        }

        return true;
    }
};
