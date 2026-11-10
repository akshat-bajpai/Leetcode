class Solution {
public:
    int climbStairs(int n, vector<int>& costs) {
        vector<int> dp(n+1,INT_MAX);
        dp[0]=0;
        for (int j=1;j<=n;j++){
            for (int k=1;k<=3;k++){
                int i=j-k;
                if (i>=0){
                    int jump=(j-i)*(j-i);
                    dp[j]=min(dp[j],dp[i]+costs[j-1]+jump);
                }
            }
        }
        return dp[n];
    }     
};
