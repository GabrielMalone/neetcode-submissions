class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        unordered_map<int,int> cmap;

        for (int i = 0 ; i < nums.size(); i ++){
            int v = nums[i];
            int c = target - v;
            if (cmap.contains(c))
                return {cmap[c], i};
            cmap[v] = i;
        }
        return {};
    }
};
