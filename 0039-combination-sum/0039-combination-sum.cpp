class Solution {
private:
    void solve(int idx, vector<int>& candidates, int target, vector<int> temp,
               vector<vector<int>>& ans) {
        int n = candidates.size();
        if (idx == n) {
            if (target == 0)
                ans.push_back(temp);
            return;
        }
        if (target == 0) {
            ans.push_back(temp);
            return;
        }

        if (target < 0)
            return;

        
        solve(idx + 1, candidates, target, temp, ans);
        temp.push_back(candidates[idx]);
        solve(idx, candidates, target - candidates[idx], temp, ans);
    }

public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int n = candidates.size();
        vector<vector<int>> ans;

        solve(0, candidates, target, {}, ans);
        return ans;
    }
};