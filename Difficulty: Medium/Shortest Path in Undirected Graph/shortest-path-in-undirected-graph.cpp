
class Solution {
public:
    vector<int> shortestPath(int V, vector<vector<int>> &edges,
                             int src, int dest) {

        // Step 1: Build adjacency list
        vector<vector<pair<int,int>>> adj(V + 1);

        for (auto &it : edges) {
            int u = it[0];
            int v = it[1];
            int wt = it[2];

            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }

        // Step 2: Dijkstra from destination
        vector<long long> dist(V + 1, LLONG_MAX);

        priority_queue<
            pair<long long,int>,
            vector<pair<long long,int>>,
            greater<pair<long long,int>>
        > pq;

        dist[dest] = 0;
        pq.push({0, dest});

        while (!pq.empty()) {

            long long dis = pq.top().first;
            int node = pq.top().second;

            pq.pop();

            if (dis != dist[node])
                continue;

            for (auto &it : adj[node]) {

                int v = it.first;
                int wt = it.second;

                if (dis + wt < dist[v]) {

                    dist[v] = dis + wt;

                    pq.push({dist[v], v});
                }
            }
        }

        // Step 3: Check reachability
        if (dist[src] == LLONG_MAX)
            return {-1};

        // Step 4: Lexicographically smallest path
        vector<int> path;

        int node = src;
        path.push_back(node);

        while (node != dest) {

            int nextNode = -1;

            for (auto &it : adj[node]) {

                int v = it.first;
                int wt = it.second;

                // Check whether this edge maintains
                // the shortest distance
                if (dist[node] == wt + dist[v]) {

                    if (nextNode == -1 || v < nextNode) {
                        nextNode = v;
                    }
                }
            }

            if (nextNode == -1)
                return {-1};

            node = nextNode;
            path.push_back(node);
        }

        return path;
    }
};
