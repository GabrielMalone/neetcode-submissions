class Solution {
public:

    unordered_map<int,int> mem;

    int dfs(vector<int>& nums, int i){
        if (i > nums.size()-1) return mem[i] = 0;
        if (mem.contains(i)) return mem[i];
        return mem[i] = max( dfs(nums, i+1), nums[i] + dfs(nums, i+2) );
    }

    int rob(vector<int>& nums) {
        return dfs(nums, 0);
    }
};
