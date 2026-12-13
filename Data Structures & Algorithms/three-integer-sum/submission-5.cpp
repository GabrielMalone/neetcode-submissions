class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        vector<vector<int>> ans;
        unordered_set<string> seen;
        
        sort(nums.begin(), nums.end()); 
        
        for (int i = 0; i < nums.size(); i ++){

            int j = i + 1;
            int k = nums.size()-1;
            while (j < k)
            {
                int target = -nums[i];
                int sum = nums[j] + nums[k];

                if (sum < target){
                    j ++ ;
                }

                if (sum > target){
                    k -- ;
                }

                if (sum == target){

                    string s = 
                        to_string(nums[i]) + 
                        to_string(nums[j]) + 
                        to_string(nums[k]);

                    if (seen.contains(s)){
                        j ++;
                        k --;
                        continue;
                    };
                    seen.insert(s);    
                    ans.push_back(
                        {nums[i], nums[j], nums[k]}
                    );
                    j ++;
                    k --;
                    continue;
                }
            }
        }
        return ans;
    }
};
