class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        int n = prices.size();
        vector<int>buy(2 , 0) , curr(2,0);
        for(int i = n-1 ; i >=0 ; i--){
            for(int j = 0 ; j < 2 ; j++){
                if(j){
                      curr[j] = max(-prices[i] + buy[0] , buy[1]);
                }
                else {
                      curr[j] = max(prices[i] + buy[1] - fee , buy[0]);
                }
            }
            buy = curr;
        }
        return curr[1];
    }
};