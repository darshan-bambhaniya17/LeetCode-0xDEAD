class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<vector<int>>>adj(n+1);
        for(auto ele: times)
        {
            int u=ele[0];
            int v=ele[1];
            int t=ele[2];
            adj[u].push_back({v,t});
        }

        using t=pair<int,int>;
        priority_queue<t,vector<t>,greater<t>>pq;
        pq.push({0,k});
        vector<int>dis(n+1,1e9);
        dis[k]=0;

        while(pq.size())
        {
            int weight=pq.top().first;
            int node=pq.top().second;
            pq.pop();

            for(auto ele:adj[node])
            {
                int neibour=ele[0];
                int t=ele[1];

                if(t+dis[node]<dis[neibour])
                {
                    dis[neibour]=t+dis[node];
                    pq.push({weight+t,neibour});
                }
            }
        }

        int ans=INT_MIN;
        for(int i=1;i<=n;i++) {
            if(dis[i]>=1e9) return -1;
            ans=max(ans,dis[i]);
        }

        return ans;


    }
};