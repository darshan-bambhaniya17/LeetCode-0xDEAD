class Solution {
private:
    vector<int>solve(int idx,int preIdx,vector<int>&nums,map<pair<int,int>,vector<int>>&mp)
    {
        int n=nums.size();
        if(idx==-1) return {};
        if(mp.count({idx,preIdx})) return mp[{idx,preIdx}];
        if(preIdx==n || nums[preIdx]%nums[idx]==0)
        {
            auto take=solve(idx-1,idx,nums,mp);
            take.push_back(nums[idx]);
            auto notTake=solve(idx-1,preIdx,nums,mp);
            

            return mp[{idx,preIdx}]= take.size()>notTake.size()?take:notTake;
        }

        else
        return solve(idx-1,preIdx,nums,mp);
    }
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        map<pair<int,int>,vector<int>>mp;
        return solve(n-1,n,nums,mp);
    }
};