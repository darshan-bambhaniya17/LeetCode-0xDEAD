class Solution {
private:
    int find(int x,vector<int>&parent)
    {
        if(parent[x]==x) return x;
        return parent[x]=find(parent[x],parent);
    }    

    void unionByRank(int u,int v,vector<int>&parent,vector<int>&rank)
    {
        int parU=find(u,parent);
        int parV=find(v,parent);

        if(parU==parV) return;
        if(rank[parU]==rank[parV])
        {
            parent[parU]=parV;
            rank[parV]++;
        }
        else if(rank[parV]>rank[parU]) parent[parU]=parV;
        else parent[parV]=parU;
    }
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n=accounts.size();
        vector<int>parent(n);
        vector<int>rank(n);

        for(int i=0;i<n;i++) parent[i]=i;

        unordered_map<string,int>mp;
        for(int i=0;i<n;i++)
        {
            for(int j=1;j<accounts[i].size();j++)
            {
                if(mp.count(accounts[i][j])) 
                    unionByRank(mp[accounts[i][j]],i,parent,rank);

                else
                    mp[accounts[i][j]]=i;
            }
        }

        vector<vector<string>>mergedMail(n);
        for(auto ele:mp)
        {
            int idx=find(ele.second,parent);
            string mail=ele.first;

            mergedMail[idx].push_back(mail);
        }

        vector<vector<string>>ans;
        for(int i = 0; i < n; i++) 
        {
            if (mergedMail[i].empty()) continue;

            sort(mergedMail[i].begin(), mergedMail[i].end());

            vector<string> temp;
            temp.push_back(accounts[i][0]);
            for (auto &mail : mergedMail[i]) {
                temp.push_back(mail);
            }
            ans.push_back(temp);
        }

        return ans;

    }
};