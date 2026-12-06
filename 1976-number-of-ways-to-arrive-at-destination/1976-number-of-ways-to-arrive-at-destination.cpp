
class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {

        vector<vector<pair<int, int>>> adj(n);

        for (auto it : roads) {
            adj[it[0]].push_back({it[1], it[2]});
            adj[it[1]].push_back({it[0], it[2]});
        }

        vector<long long> dist(n, LLONG_MAX);
        vector<int> way(n, 0);

        priority_queue<
            pair<long long, int>,
            vector<pair<long long, int>>,
            greater<pair<long long, int>>
        > pq;

        dist[0] = 0;
        way[0] = 1;

        pq.push({0, 0});

        int mod = 1e9 + 7;

        while (!pq.empty()) {

            long long wt = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            if (wt > dist[node]) continue;

            for (auto &it : adj[node]) {

                int adjnode = it.first;
                long long adjwt = it.second;

                // Shorter path
                if (wt + adjwt < dist[adjnode]) {

                    dist[adjnode] = wt + adjwt;

                    pq.push({dist[adjnode], adjnode});

                    way[adjnode] = way[node];
                }

                // Equal shortest path
                else if (wt + adjwt == dist[adjnode]) {

                    way[adjnode] =
                        (way[node] + way[adjnode]) % mod;
                }
            }
        }

        return way[n - 1];
    }
};
