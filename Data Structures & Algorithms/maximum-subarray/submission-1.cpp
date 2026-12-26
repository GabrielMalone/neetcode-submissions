class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int cur = nums[0];
        int maxsum = nums[0];
        for (int i = 1 ; i < nums.size(); i++){
            // cur really only asks if the current
            // accumulated sum is negative or not
            // if it's negative, carrying it along
            // can only ever hurt your max val
            // so restart at this index
            cur = max(nums[i], cur + nums[i]);
            maxsum = max(cur, maxsum);
        }
        return maxsum;
    }
};
