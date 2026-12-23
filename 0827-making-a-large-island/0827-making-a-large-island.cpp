class Disjointset {
     
     public :
     vector<int> rank , parent , size ;
     Disjointset(int n){
        rank.resize(n+1 , 0);
        parent.resize(n+1);
        size.resize(n+1);
        for(int i = 0 ; i < n ; i++){
            parent[i] = i ;
            size[i] = 1;
        }
    }
    int findupar(int node){
        if(node == parent[node]){
            return node ;
        }
            return parent[node] = findupar(parent[node]);
        
    }
    void unionbyrank(int u , int v ){
int ulp_u = findupar(u);
    int ulp_v = findupar(v);
    if(ulp_u == ulp_v) return ;
    if(rank[ulp_u] < rank[ulp_v] ){
        parent[ulp_u] = ulp_v ;
        rank[ulp_v] += rank[ulp_u];
    }
    else {
        parent[ulp_v] = ulp_u;
        rank[ulp_u] += rank[ulp_v];
    }
    }
    void unionbysize(int u , int v ){
    int ulp_u = findupar(u);
    int ulp_v = findupar(v);
    if(ulp_u == ulp_v) return ;
    if(size[ulp_u] < size[ulp_v] ){
        parent[ulp_u] = ulp_v ;
        size[ulp_v] += size[ulp_u];
    }
    else {
        parent[ulp_v] = ulp_u;
        size[ulp_u] += size[ulp_v];
    }
    }
};
class Solution {
    bool isvalid(int nr , int nc , int n){
        return nr>=0 && nc >=0 && nr<n && nc < n ;
    }
public:
    int largestIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        Disjointset ds(n*n);
        for(int i = 0 ; i <n ; i++){
              for(int j = 0 ; j < n ; j++){
                   if(grid[i][j] ==0 ) continue ;
                     int dr[] = {0 , -1  , 1 , 0};
                     int dc[] = {-1 , 0  , 0 , 1 };
                     for(int ind = 0 ; ind < 4 ; ind++){
                        int nr = i + dr[ind];
                        int nc = j + dc[ind];
                        if(isvalid(nr , nc , n) && grid[nr][nc] == 1){
                              int node = i*n + j ;
                              int nnode = nr*n + nc ;
                              ds.unionbysize(node , nnode);
                        }
                     }
              }
        }
        int mx = 0 ;
          for(int i = 0 ; i < n ; i++){
           
            for(int j = 0 ; j < n ; j++){
                if(grid[i][j] == 1) continue ;
                 set<int> components ;
                    int dr[] = {0 , -1  , 1 , 0};
                     int dc[] = {-1 , 0  , 0 , 1 };
                     for(int ind = 0 ; ind < 4 ; ind++){
                        int nr = i + dr[ind];
                        int nc = j + dc[ind];
                        if(isvalid(nr , nc , n)){
                             if(grid[nr][nc] == 1){
                                components.insert(ds.findupar(nr*n + nc ));
                             }
                        }
                     }
                        int sum = 0  ;
                        for(auto it : components){
                            sum += ds.size[it];
                        }
                        mx = max(mx , sum + 1);

            }
          }
          for(int i =0 ; i < n*n ; i++){
              mx = max(mx , ds.size[ds.findupar(i)]);
          }
  return mx;

    }
};