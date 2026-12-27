class Solution {
public:
    

    unordered_map<int, bool> bmap;

    bool dfs(vector<int>& nums, int i){
        if (i == nums.size()-1) return bmap[i] = true;
        if (bmap.contains(i)) return bmap[i];
        int end = min((int)nums.size()-1, nums[i] + i);
        for (int j = i + 1 ; j <= end; j ++){
            if (dfs(nums, j)){
                return bmap[j] = true;
            }
        }
        return bmap[i]=false;
    }

    bool canJump(vector<int>& nums) {
        return dfs(nums, 0);
    }
};
