class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        unordered_map<int, int> cmap;

        for (int i = 0 ; i < nums.size(); i ++)
        {
            int num = nums[i];
            int complement = target - num;
            if (cmap.contains(complement))
            {
                return {cmap[complement], i};
            }
            cmap[num] = i;
        }

        return {};
    }
};
