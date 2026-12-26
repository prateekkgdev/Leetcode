class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        vector<vector<int>>dp ;
        dp = triangle ;
        for(int i = 1 ; i < n ; i++){
            for(int j = 0 ; j < triangle[i].size(); j++){
                int D = INT_MAX;
                int R = INT_MAX ;
                if(j==0){
                    D = dp[i][j] + dp[i-1][j];
                }
                else {
                    if(dp[i-1].size()>j){
                    D = dp[i][j] + dp[i-1][j];}
                    if(dp[i-1].size()>j-1){
                    R = dp[i][j] + dp[i-1][j-1];
                    }
                }
                dp[i][j] = min(R,D);
            }
        }
        int ans = INT_MAX;
        for(int i = 0 ; i < dp[n-1].size();i++){
            ans = min(ans , dp[n-1][i]);
        }
        return ans ;
    }
};