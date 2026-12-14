class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        unordered_map<int,int> cmap;

        for (int i = 0 ; i < nums.size(); i ++){
            if (cmap.contains(target - nums[i]))
                return {cmap[target - nums[i]], i};
            cmap[nums[i]] = i;
        }
        return {};
    }
};
