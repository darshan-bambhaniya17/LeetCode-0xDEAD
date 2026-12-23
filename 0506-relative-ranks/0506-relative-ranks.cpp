class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        int n=score.size();
        vector<int>temp=score;
        sort(temp.begin(),temp.end());

        unordered_map<int,string>mp;
        int rank=4;
        for(int i=n-1;i>=0;i--)
        {
            if(i==n-1) mp[temp[i]]="Gold Medal";
            else if(i==n-2) mp[temp[i]]="Silver Medal";
            else if(i==n-3) mp[temp[i]]="Bronze Medal";
            else 
            {
                mp[temp[i]]=to_string(rank);
                rank++;
            }
        }

        vector<string>ans(n);
        for(int i=0;i<n;i++) ans[i]=mp[score[i]];

        return ans;
    }
};