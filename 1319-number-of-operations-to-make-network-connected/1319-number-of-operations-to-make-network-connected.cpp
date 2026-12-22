class Solution {
public:
    int find(int node,vector<int>&parent)
    {
        if(parent[node]==node) return node;
        else return parent[node]=find(parent[node],parent);
    }

    void dsu(int u,int v,vector<int>&rank,vector<int>&parent,int & extra)
    {
        int paru=find(u,parent);
        int parv=find(v,parent);

        if(paru==parv) 
        {
            extra++;
            return;
        }
        int r1=rank[paru];
        int r2=rank[parv];

        if(r1 == r2)
        {
            parent[paru] = parv;
            rank[parv]++;
        }
        else if(r1 > r2) 
            parent[parv] = paru;
        else 
            parent[paru] = parv;

    }
    int makeConnected(int n, vector<vector<int>>& connections) {
        vector<int>rank(n),parent(n);

        for(int i=0;i<n;i++) parent[i]=i;

        int extra=0;
        for(auto ele:connections)
        {
            int u=ele[0];
            int v=ele[1];

            // int paru=find(u,parent);
            // int parv=find(v,parent);

            // if(paru==parv) continue;
            dsu(u,v,rank,parent,extra);
        }

        int comp=0;
        for(int i=0;i<n;i++) if(parent[i]==i) comp++;

        if(extra>=comp-1) return comp-1;
        return -1;


    }
};