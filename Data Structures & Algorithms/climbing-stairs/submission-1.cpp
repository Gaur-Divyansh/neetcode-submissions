class Solution {
public:
    int climb(int i,int n,unordered_map<int,int>& dp){
        if(i == n) return 1;
        if(i > n) return 0;
        if(dp.count(i)) return dp[i];
        int a = climb(i+1,n,dp);
        int b = climb(i+2,n,dp);
        int ans = a+b;
        dp[i] = ans;
        return ans;
    }
    int climbStairs(int n) {
        int i = 0;
        unordered_map<int,int> dp;
        return climb(i,n,dp);
    }
};
