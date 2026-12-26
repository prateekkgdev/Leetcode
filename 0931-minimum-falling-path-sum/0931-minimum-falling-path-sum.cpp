class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<int> dp(n);
        dp  = matrix[0];
        vector<int> curr(n);
        curr  = matrix[0];
        for(int i = 1; i < n ; i++){
               curr = matrix[i];
            for(int j = 0 ; j <n ; j++){
                    int L = INT_MAX;
                    int R = INT_MAX ;
                    int D = INT_MAX;
                      if(j ==0){
                            R = curr[j] + dp[j+1];
                            D = curr[j] + dp[j];
                      } 
                      else if(j==n-1){
                             L = curr[j] + dp[j-1];
                             D = curr[j] + dp[j] ;
                      }
                      else {
                            R = curr[j] + dp[j+1];
                            D = curr[j] + dp[j];
                             L = curr[j] + dp[j-1];
                      }
                      curr[j] = min(L , min(R,D));
            }
            dp = curr ;
        }
        int ans = INT_MAX ;
        for(int i = 0  ; i < n ; i++){
            ans = min(ans , dp[i]);
        }
        return ans ;
    }
};