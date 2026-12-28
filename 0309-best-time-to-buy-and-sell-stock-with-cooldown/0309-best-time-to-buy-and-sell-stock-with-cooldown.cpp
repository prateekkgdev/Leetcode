class Solution {
public:
    int maxProfit(vector<int>& prices) {
         int n = prices.size();
        vector<int> dp(2 , 0);
        vector<int>dp1(2,0);
        vector<int>curr(2,0);
        for(int i = n-1 ; i >=0 ; i--){
            for(int j = 0 ; j < 2 ; j++){
                 int profit = 0 ;
                if(j==0){
               
                profit = max(prices[i] + dp1[1] , dp[0] + 0);
                }
                else {
                    profit = max(dp[0] - prices[i] , dp[1] + 0);
                }
                curr[j] = profit ;
            }
            dp1 = dp ;
            dp = curr ;
        }
        return dp[1];
    
    }
};