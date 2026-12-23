class Solution {
public:
    int find(int x, vector<int>& parent) {
        if (parent[x] == x)
            return x;
        return parent[x] = find(parent[x], parent);
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> rank(n + 1), parent(n + 1);
        for (int i = 0; i <= n; i++)
            parent[i] = i;

        vector<int> ans;
        for (auto ele : edges) {
            int u = ele[0];
            int v = ele[1];

            //DSU..
            int paru = find(u, parent);
            int parv = find(v, parent);

            if (paru == parv) 
            {
                ans = {u, v};
                continue;
            }

            if (rank[paru] == rank[parv]) {
                parent[paru] = parv;
                rank[parv]++;
            }

            else if (rank[parv] > rank[paru])
                parent[paru] = parv;
            else
                parent[parv] = paru;
        }

        return ans;
    }
};