class Solution {
private:
    int solve(int val, vector<int>& points, vector<int>& dp) {
        if (val < 0) return 0;
        if (dp[val] != -1) return dp[val];

        int notTake = solve(val - 1, points, dp);
        int take = points[val] + solve(val - 2, points, dp);

        return dp[val] = max(take, notTake);
    }

public:
    int deleteAndEarn(vector<int>& nums) {
        if (nums.empty()) return 0;

        int maxVal = *max_element(nums.begin(), nums.end());
        vector<int> points(maxVal + 1, 0);

        for (int num : nums) {
            points[num] += num;
        }

        vector<int> dp(maxVal + 1, -1);
        return solve(maxVal, points, dp);
    }
};