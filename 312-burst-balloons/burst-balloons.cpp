class Solution {
public:
int solve(vector<int>& a, int i, int j, vector<vector<int>>& dp){
    if(j==i+1) return 0;
    if(dp[i][j]!=-1)
    return dp[i][j];
    int ans=0;
    for(int k=i+1;k<j;k++){
        int coins = solve(a,i,k,dp)+solve(a,k,j,dp)+a[i]*a[k]*a[j];
        ans=max(ans,coins);
    }
    return dp[i][j]=ans;
}
    int maxCoins(vector<int>& nums) {
       int n= nums.size();
       vector<int>a(n+2,1);
       for(int i=0;i<n;i++)
       a[i+1]=nums[i];
       vector<vector<int>>dp(n+2, vector<int>(n+2,-1));
       return solve(a,0,n+1, dp);

    }
};