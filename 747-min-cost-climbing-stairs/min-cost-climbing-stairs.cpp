class Solution {
public:
    unordered_map<int,int>dp;
    int solve(vector<int>&cost,int i){
        if(i==1 || i==0) return cost[i];
        if(dp.find(i)!=dp.end()) return dp[i];
        return dp[i]=cost[i]+min(solve(cost,i-1),solve(cost,i-2));//piche ke do stairs tk ke sum me kiske tk minimum+current index ka sum
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        return min(solve(cost,n-1),solve(cost,n-2)); // sum index se start and yhi funtion me n declare to naya fun banana bada 
    }
};