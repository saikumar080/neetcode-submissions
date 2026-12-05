class Solution {
public:
    int recursion(int ind, vector<int>& dp){
        if(ind<1) return 1;
        if(dp[ind] !=-1) return dp[ind];
        return dp[ind]= recursion(ind-1 ,dp)+ recursion(ind-2, dp);
    }
    int climbStairs(int n) {
        vector<int>dp(n+1, -1);
        return recursion(n-1, dp);
    }
};
