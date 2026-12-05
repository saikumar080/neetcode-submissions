class Solution {
public:
    int recursion(int ind, vector<int>& dp){
        if(ind<=1) return 1;

        if(dp[ind] !=-1) return dp[ind];
        // Taken::
        int taken= recursion(ind-1, dp);
        // Not Taken::
        int notTaken= recursion(ind-2, dp);
        return dp[ind]= taken+ notTaken;
    }
    int climbStairs(int n) {
        // vector<int> dp(n+1, -1);
        // return recursion(n, dp);
        // Tabulation:::
        vector<int> dp(n+1, 0);
        dp[0]=1;
        dp[1]=1;
        for(int i=2;i<=n;i++){
            dp[i]=dp[i-1]+dp[i-2];
        }
        return dp[n];
    }
};
