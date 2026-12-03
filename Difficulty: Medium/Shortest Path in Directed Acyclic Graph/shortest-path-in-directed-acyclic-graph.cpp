class Solution {
    private:
    void topo(int node,vector<int>&visit,vector<pair<int,int>>adj[],stack<int>&st){
        visit[node] = 1;
        for(auto &it : adj[node]){
            int v = it.first;
            if(!visit[v]){
                topo(v,visit,adj,st);
            }
        }
        st.push(node);
    }
  public:
    vector<int> shortestPath(int V, vector<vector<int>>& edges) {
        vector<pair<int,int>>adj[V];
        for(auto it : edges){
            int u = it[0];
            int v = it[1];
            int wt = it[2];
            adj[u].push_back({v,wt});
        }
        vector<int>visit(V,0);
        stack<int>st;
        for(int i=0;i<V;i++){
            if(!visit[i]){
                topo(i,visit,adj,st);
            }
        }
        
        vector<int>dist(V,INT_MAX);
        dist[0] = 0;
        while(!st.empty()){
            int node = st.top();
            st.pop();
            if(dist[node] == INT_MAX){
                continue;
            }
            for(auto &it : adj[node]){
                int v = it.first;
                int wt = it.second;
                if(dist[node]+wt < dist[v]){
                    dist[v] = dist[node]+wt;
                }
            }
        }
        
        for(int i=0;i<V;i++){
            if(dist[i] == INT_MAX){
                dist[i] = -1;
            }
        }
        return dist;
        
        
        
        

    }
};










