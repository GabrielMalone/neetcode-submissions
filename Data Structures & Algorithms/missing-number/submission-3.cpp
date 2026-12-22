class Solution {
public:
    int missingNumber(vector<int>& nums){
        int n = nums.size(), k = nums.size();
        for (int i = 0 ; i < n; i ++){
            k ^= i ^ nums[i];
        }
        return k;
    }
};
