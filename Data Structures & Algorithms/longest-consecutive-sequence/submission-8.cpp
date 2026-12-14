class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) return 0;
        unordered_set<int> ns(nums.begin(), nums.end());
        int m = 1;
        for (const auto& n : nums) {
            if (!ns.contains(n-1)){
                int len = 1;
                while (ns.contains(n+len))
                    m = max(m, ++len);
            }
        }
        return m;
    }
};
