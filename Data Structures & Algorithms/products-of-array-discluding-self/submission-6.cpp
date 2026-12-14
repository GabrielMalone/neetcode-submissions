class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        int k = nums.size();
        vector<int> ans(k,-1);
        vector<int> pref(k,1);
        vector<int> post(k,1);
        int j = -1;
        for (int i = 0; i < k ; i ++){
            if (j>-1) pref[i] = nums[i] * pref[j];
            else pref[i] = nums[i];
            j ++ ;
        }
        cout << endl;
        j = k;
        for (int i = k-1 ; i >= 0 ; i --){
            if (j < k) post[i] = nums[i] * post[j];
            else post[i] = nums[i];
            j -- ;
        }
        cout << endl;
        for (int i = 0 ; i < k ; i ++){
            if (i == 0) ans[i] = post[i+1];
            else if (i == k-1) ans[i] = pref[i-1];
            else ans[i] = pref[i-1] * post[i+1];
        }
        return ans;
    }
};
