class Solution {
public:
    vector<int>dp=vector<int>(46,-1);
    int func(int n){
        
        if(n<=2) return dp[n]=n;

        if(dp[n]!= -1) return dp[n];
        return dp[n] = func(n-1)+func(n-2);
    }
    int climbStairs(int n) {
        return func(n);
    }
};