class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        const int INF = 1e9;
        vector<vector<int>> dis(n, vector<int>(n, INF));

        for (int i = 0; i < n; i++) dis[i][i] = 0;

        // 1. Populate the undirected edges
        for (const auto& edge : edges) {
            int u = edge[0], v = edge[1], w = edge[2];
            dis[u][v] = w;
            dis[v][u] = w;
        }

        // 2. Floyd-Warshall
        for (int k = 0; k < n; k++) {
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    if (dis[i][k] != INF && dis[k][j] != INF) {
                        dis[i][j] = min(dis[i][j], dis[i][k] + dis[k][j]);
                    }
                }
            }
        }

        // 3. Find the city with the smallest reachable count (break ties by largest index)
        int minCount = n;
        int city = -1;

        for (int i = 0; i < n; i++) {
            int count = 0;
            for (int j = 0; j < n; j++) {
                if (dis[i][j] <= distanceThreshold) count++;
            }
            if (count <= minCount) {
                minCount = count;
                city = i;
            }
        }

        return city;
    }
};