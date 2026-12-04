class Solution {
  public:
    vector<int> dijkstra(vector<vector<vector<int>>> &adj, int src) {
        int n = adj.size();
        vector<int>dist(n,INT_MAX);
        priority_queue<
            pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>
        >pq;
        pq.push({0,src});
        dist[src] = 0;
        while(!pq.empty()){
            int dis = pq.top().first;
            int node = pq.top().second;
            pq.pop();
            if (dis > dist[node]) continue;
            for(auto it:adj[node]){
                int u = it[0];
                int wt = it[1];
                
                if(wt+dis < dist[u]){
                    dist[u] = wt+dis;
                    pq.push({dist[u],u});
                }
            }
        }
        return dist;
        
    }
};