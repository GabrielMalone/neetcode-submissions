class Solution {
public:

    unordered_map<int, int> mem;

    int climbStairs(int n) {
        if (n<2) return 1;
        if(mem.contains(n)) return mem[n];
        return mem[n] = climbStairs(n-1) + climbStairs(n-2);
    }
};
