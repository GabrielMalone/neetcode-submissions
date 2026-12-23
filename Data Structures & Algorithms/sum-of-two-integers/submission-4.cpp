class Solution {
public:
    int getSum(int a, int b) {
        int ans = 0, carry = 0;
        for (int i = 0 ; i < 32; i ++){   
            int ax = (a >> i) & 1;
            int bx = (b >> i) & 1;
            int tmp = ax ^ bx ^ carry;
            carry = ax + bx + carry >= 2 ? 1 : 0;
            ans |= (tmp << i);
        }
        return ans;
    }
};
