class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        if (nums.empty()) return 0;
        if (nums.size() == 1) return 1;

        unordered_set<int> numSet(nums.begin(), nums.end());

        int maxLen = 0;

        for (auto& n : numSet)
        {   
            if (!numSet.contains(n-1))
            {
                int len = 1;
                while (numSet.contains(n+len))
                {
                    len ++ ;
                }
                maxLen = max(maxLen, len);
            }
        }

        return maxLen;
        
    }
};
