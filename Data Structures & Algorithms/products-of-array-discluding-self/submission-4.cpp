class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        vector<int> ans;
        int k = nums.size();
        int pre[k];
        int post[k];

        int i = 0;
        int j = k-1;

        while (i < k)
        {
            if (i > 0)
                pre[i] = nums[i] * pre[i-1];
            else 
                pre[i] = nums[i];
            i ++ ;
        }
        while (j >= 0)
        {
            if (j < k-1)
                post[j] = nums[j] * post[j+1];
            else 
                post[j] = nums[j];

            j -- ;
        }

        for (int i = 0 ; i < k; i ++)
        {
            if (i == 0)
                ans.push_back(post[i+1]);
            else if (i == k-1)
                ans.push_back(pre[i-1]);
            else
                ans.push_back(pre[i-1]*post[i+1]);
        }

        return ans;

    }
};
