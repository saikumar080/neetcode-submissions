class Solution {
public:
    int recursion(int ind, vector<int>& cost, vector<int>& dp){
        if(ind==0) return cost[0];
        if(ind==1) return cost[1];
        if(dp[ind] !=-1) return dp[ind];
        // left side ::
        int left= recursion(ind-1, cost, dp)+ cost[ind];
        // right:::
        int right= recursion(ind-2, cost, dp)+ cost[ind];
        return dp[ind]= min(right, left);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n= cost.size();
        vector<int> dp(n+1, -1);
        return min(recursion(n-1, cost, dp), recursion(n-2, cost, dp));
    }
};
