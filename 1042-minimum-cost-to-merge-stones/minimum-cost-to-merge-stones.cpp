class Solution {
public:
    const int INF = 1e9;

    int solve(int i, int j, int p,
              vector<int>& prefix,
              vector<vector<vector<int>>>& dp,
              int K) {

        if(i == j) {
            return (p == 1) ? 0 : INF;
        }

        if(dp[i][j][p] != -1)
            return dp[i][j][p];

        if(p == 1) {
            return dp[i][j][p] =
                solve(i, j, K, prefix, dp, K)
                + prefix[j+1] - prefix[i];
        }

        int ans = INF;

        for(int mid = i; mid < j; mid += K-1) {
            ans = min(ans,
                solve(i, mid, 1, prefix, dp, K) +
                solve(mid+1, j, p-1, prefix, dp, K)
            );
        }

        return dp[i][j][p] = ans;
    }

    int mergeStones(vector<int>& stones, int K) {
        int n = stones.size();

        if((n-1) % (K-1) != 0)
            return -1;

        vector<int> prefix(n+1, 0);

        for(int i = 0; i < n; i++) {
            prefix[i+1] = prefix[i] + stones[i];
        }

        vector<vector<vector<int>>> dp(
            n, vector<vector<int>>(
                n, vector<int>(K+1, -1)
            )
        );

        return solve(0, n-1, 1, prefix, dp, K);
    }
};