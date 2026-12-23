class Solution {
public:
    int getSum(int a, int b) {
        int ans=0;
        bool carry = 0;
        int bits = 32;

        for (int i = 0 ; i < bits; i ++){
            
            int ax = (a >> i) & 1;
            int bx = (b >> i) & 1;

            int tmp = ax ^ bx ^ carry;
            carry = (ax & bx) | (carry & (ax ^ bx));
            ans |= (tmp << i);
        }
        return ans;
    }
};
