class Solution {
public:

    

    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, bool> n;
        for (int i = 0 ; i < nums.size(); i++){
            if (n.contains(nums[i])) return true;
            n[nums[i]] = true;
        }
        return false;
    }
};