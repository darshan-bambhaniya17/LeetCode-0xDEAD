class Solution {
private:
    int solve(int idx, int sum, vector<vector<int>>& dp) {
        if (sum == 0) return 0;
        long long sq = 1LL * idx * idx;
        if (sq > sum) return 1e9;

        if (dp[idx][sum] != -1) return dp[idx][sum];

        int notTake = solve(idx + 1, sum, dp);
        int take = 1 + solve(idx, sum - sq, dp);

        return dp[idx][sum] = min(take, notTake);
    }

public:
    int numSquares(int n) {
        int m = sqrt(n);
        vector<vector<int>> dp(m + 2, vector<int>(n + 1, -1));
        return solve(1, n, dp);
    }
};