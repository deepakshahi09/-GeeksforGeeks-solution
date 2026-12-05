class Solution {
  public:
    int shortestPath(vector<vector<int>> &mat, vector<int> &src, vector<int> &dest) {
        int n = mat.size();
        int m = mat[0].size();
        int delrow[] = {0,1,0,-1};
        int delcol[] = {-1,0,1,0};
        vector<vector<int>>visit(n,vector<int>(m,1e9));
        queue<pair<int,pair<int,int>>>q;
        q.push({0,{src[0],src[1]}});
        visit[src[0]][src[1]] = 0;
        if(mat[dest[0]][dest[1]] == 0){
            return -1;
        }
        while(!q.empty()){
            int dist = q.front().first;
            int row = q.front().second.first;
            int col = q.front().second.second;
            q.pop();
            if(row==dest[0] && col == dest[1]){
                return dist;
            }
            
            
            for(int i=0;i<4;i++){
                int nrow = delrow[i]+row;
                int ncol = delcol[i]+col;
                
                if(nrow < n && nrow >= 0 && ncol < m && ncol >=0 && mat[nrow][ncol] == 1){
                    if(visit[nrow][ncol] > dist+1){
                        visit[nrow][ncol] = dist+1;
                        q.push({dist+1,{nrow,ncol}});
                    }
                }
            }
            
            
        }
        return -1;
        
    }
};
