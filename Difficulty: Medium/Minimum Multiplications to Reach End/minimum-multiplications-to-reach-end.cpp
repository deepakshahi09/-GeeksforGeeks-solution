class Solution {
  public:
    int minSteps(vector<int>& arr, int start, int end) {
        int n = arr.size();
        if(start == end) return 0;
        vector<int>dist(1000,1e9);
        queue<int>q;
        q.push(start);
        dist[start] = 0;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            for(auto it : arr){
                int num = (node*it)%1000;
                if(dist[node]+1 < dist[num]){
                    dist[num] = dist[node]+1;
                    if(num == end){
                        return dist[num];
                    }
                    q.push(num);
                }
            }
        }
        return -1;
        
    }
};