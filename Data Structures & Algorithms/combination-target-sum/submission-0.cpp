class Solution {
public:
    vector<vector<int>> ans;

    void explore(vector<int>& nums, vector<int>& path, int sum, int start, int target){
        
        if (sum == target){
            ans.push_back(path);
            return;
        }

        if (sum > target){
            return;
        }

        for (int i = start; i < nums.size(); i++){
            path.push_back(nums[i]);
            explore(nums, path, sum + nums[i], i, target);
            path.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> path;
        explore(nums, path, 0, 0, target);
        return ans;
    }
};
