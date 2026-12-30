class Solution {
public:
    int lastStoneWeightII(vector<int>& nums) {
  int n = nums.size();
        int target = 0;

        for(int i = 0; i < n; i++) {
            target += nums[i];
        }

        int sum = target ;
        target = target / 2;

        vector<vector<int>> dp(n, vector<int>(target + 1, 0));


        for(int i = 0; i < n; i++) {
            dp[i][0] = 1;
        }

        if(nums[0] <= target)
            dp[0][nums[0]] = 1;

    
        for(int i = 1; i < n; i++) {
            for(int j = 0; j <= target; j++) {

                bool not_take = dp[i-1][j];
                bool take = false;

                if(j - nums[i] >= 0) {
                    take = dp[i-1][j-nums[i]];
                }

                dp[i][j] = take || not_take;
            }
        }
        int ans = INT_MAX ;
       for(int i = 0 ; i < target + 1 ; i++ ){
               if(dp[n-1][i] == 1){
                  ans = min(ans , sum - 2*i);
               }
       }

       return ans ;
    }
};