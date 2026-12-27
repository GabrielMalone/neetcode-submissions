class Solution {
public:

    unordered_map<int,bool>jmap;

    bool dfs(vector<int>& nums, int i){
        if (i == nums.size()-1) return true;
        if (jmap.contains(i)) return jmap[i];
        int jump_end = min((int)nums.size()-1, nums[i] + i);
        for (int j = i + 1; j <= jump_end; j++){
            if (dfs(nums, j)){
                return jmap[j] = true;
            }
        }
        return jmap[i] = false;
    }

    bool canJump(vector<int>& nums) {
        return dfs(nums,0);
    }
};
