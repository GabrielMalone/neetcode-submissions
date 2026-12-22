class Solution {
public:
    vector<int> countBits(int n) {

        vector<int>ans(n+1);
        
        for (int i = 0 ; i <= n; i ++){
            
            int n = 0;
            int k = i;

            while (k)
            {
                if (k&1)
                    n++;
                k >>= 1;
            }
            ans[i] = n;

        }

        return ans;
    }
};
