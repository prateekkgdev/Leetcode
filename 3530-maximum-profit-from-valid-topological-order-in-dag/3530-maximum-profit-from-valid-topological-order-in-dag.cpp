class Solution {
public:
     void dfs(vector<int>& score , vector<int>& indegree ,  vector<vector<int>> & adj,priority_queue<tuple<int,int,int>,vector<tuple<int,int,int>>,greater<tuple<int,int,int>>>& pq, int & ans , int &count ){
        if(pq.empty()) return ;
        auto a = pq.top();
        pq.pop();
        int sc = get<1>(a) ;
        int i = get<2>(a);
        ans = ans + sc*count ;
        count++;
        for(int j = 0 ; j < adj[i].size();j++){
            indegree[adj[i][j]]--;
            if(indegree[adj[i][j]] == 0 ){
                pq.push({indegree[adj[i][j]] , score[adj[i][j]] , adj[i][j]});
            }
        }
        dfs(score , indegree , adj , pq , ans , count );
     }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        
        vector<vector<int>> adj(n);
        vector<int>indegree(n,0);
       for(auto &it : edges) {
    adj[it[0]].push_back(it[1]);
    indegree[it[1]]++;
         }
        priority_queue<tuple<int,int,int>,
               vector<tuple<int,int,int>>,
               greater<tuple<int,int,int>>> pq;
               int ans = 0 ; 
               int count = 1;
               for(int i = 0 ; i < n ; i++){
                  if(indegree[i] == 0 ){
                    pq.push({indegree[i] , score[i] , i});
                   
                  }
               }
                dfs(score , indegree , adj , pq , ans , count);
               return ans ;
    }
};