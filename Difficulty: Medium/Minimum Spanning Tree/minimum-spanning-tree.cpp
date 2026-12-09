class Solution {
  public:
    int primMST(vector<vector<vector<int>>> &adj) {
        // code here
        int n = adj.size();
        vector<int>visit(n,0);
        priority_queue<
            pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>
        >pq;
        
        pq.push({0,0});
        int ans = 0;
        while(!pq.empty()){
            auto [wt,node] = pq.top();
            pq.pop();
            if(visit[node]) continue;
            visit[node]= 1;
            ans+=wt;
            
            for(auto it : adj[node]){
                int nei = it[0];
                int adjw = it[1];
                
                if(!visit[nei]){
                    pq.push({adjw,nei});
                }
            }
            
        }
        return ans;
    }
};