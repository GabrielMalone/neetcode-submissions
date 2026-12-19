class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0;
        int r = nums.size()-1;

        while (l <= r)
        {
            int m = (l + (r-l)/2);
            if (target == nums[m]) return m;
            // left side sorted
            if (nums[l] <= nums[m]){
                // target somewhere in left side
                if (target >= nums[l] && target <= nums[m]){
                    r = m -1;
                // target must be on right side
                } else {
                    l = m + 1;
                }
            // right side sorted
            } else {
                // target somewhere in right side
                if (target >= nums[m] && target <= nums[r]){
                    l = m + 1;
                // target must be on left side
                } else {
                    r = m - 1;
                }
            }
        }
        return -1;
    }
};
