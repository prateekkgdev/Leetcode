class Disjointset {
     
     public :
     vector<int> rank , parent , size ;
     Disjointset(int n){
    rank.resize(n+1, 0);
    parent.resize(n+1);
    size.resize(n+1, 1);

    for(int i = 0; i <= n; i++){
        parent[i] = i;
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
public:
    int removeStones(vector<vector<int>>& stones) {
        int mr = 0 ;
        int mc = 0 ;
        for(auto it : stones ){
            mr = max(mr , it[0]);
            mc = max(mc , it[1]);
        }
        Disjointset ds(mr + mc  + 1);

        unordered_map <int , int > mp ;
        for(auto it : stones ){
            int nr = it[0];
            int nc = it[1] + mr + 1 ;
            ds.unionbysize(nr , nc);
            mp[nr] =1 ;
            mp[nc] =1 ;
        }
        int cnt = 0 ;
        int n = stones.size();
        for(auto it : mp){
             if(ds.findupar(it.first) == it.first) cnt++;
        }
        return n - cnt ;
    }
};