class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int expected = 0;
        int actual = 0;
        for (int i = 0; i <= nums.size(); i ++) expected += i;
        for (int i = 0; i < nums.size(); i ++) actual += nums[i];
        return expected - actual;
    }
};
