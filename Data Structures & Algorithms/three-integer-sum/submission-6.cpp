class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        for (const auto& n : nums) cout << n << " ";
        cout << endl;

        vector<vector<int>> ans;
        unordered_set<string> seen;

        for (int i = 1 ; i < nums.size(); i ++)
        {
            int k = -nums[i-1];
            int l = i;
            int r = nums.size()-1;
            while (l < r)
            {
                int lv = nums[l];
                int rv = nums[r];
                if (lv + rv == k){
                    l ++;
                    r --;
                    if (seen.contains(to_string(-k)+to_string(lv)+to_string(rv))){
      
                        continue;
                    }   
                    ans.push_back({-k, lv, rv});
                    seen.insert(to_string(-k)+to_string(lv)+to_string(rv));
                }
                else if (lv + rv < k) l ++;
                else if (lv + rv > k) r --;
            }
        }
        return ans;
    }
};
