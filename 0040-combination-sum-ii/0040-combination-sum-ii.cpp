class Solution {
private:
    void solve(int idx,vector<int>&nums,int target,unordered_map<int,int>mp,vector<int>temp,vector<vector<int>>&ans)
    {
        int n=nums.size();

        if(target==0)
        {
            ans.push_back(temp);
            return;
        }

        if(idx==n)
        {
            if(!target) ans.push_back(temp);
            return;
        }


        int nextIdx=idx+1;
        while(nextIdx<n && nums[idx]==nums[nextIdx]) nextIdx++;

        solve(nextIdx,nums,target,mp,temp,ans);

        if(nums[idx]<=target && mp[nums[idx]]>0){
            mp[nums[idx]]--;
            temp.push_back(nums[idx]);
            solve(idx,nums,target-nums[idx],mp,temp,ans);
        }

    }
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        int n=candidates.size();
        sort(candidates.begin(),candidates.end());
        unordered_map<int,int>mp;

        for(int i=0;i<n;i++) mp[candidates[i]]++;

        vector<vector<int>>ans;
        solve(0,candidates,target,mp,{},ans);
        return ans;

    }
};