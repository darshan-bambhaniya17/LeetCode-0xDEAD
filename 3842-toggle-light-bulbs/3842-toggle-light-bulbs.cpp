class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        unordered_map<int,int>mp;

        for(int b:bulbs) mp[b]=0;

        for(int b:bulbs) mp[b]==0?mp[b]=1:mp[b]=0;

        vector<int>ans;
        for(auto ele:mp)
        {
            int b=ele.first;
            int light=ele.second;

            if(light) ans.push_back(b);

        }

        sort(ans.begin(),ans.end());
        return ans;
    }
};