class Solution {
public:
    unordered_map<int,int>dp;
    int climbStairs(int n) {
        if(n==1 || n==0) return 1; //for 1 and 0 take 1 steps
        if(dp.find(n)!=dp.end()) return dp[n];
        return dp[n]=climbStairs(n-1)+climbStairs(n-2);
    }
};