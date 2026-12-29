class Solution {
public:
    // bool solve(int i , int target , vector<int>&nums  , vector<vector<int>>& dp){
    //  if(target == 0){ return true ;}
    //  if(i < 0) return false ;
    //  if(dp[i][target] != -1 ) return dp[i][target];
    //  bool not_take = solve(i -1 ,target , nums , dp);
    //  bool take = false ;
    //  if(target - 2*nums[i] >=0){
    //     take = solve(i-1 , target - 2*nums[i] , nums , dp );
    //  }
    //  dp[i][target] = take || not_take;
    //  return dp[i][target] ;

    // }
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int target = 0 ;
        
        for(int i = 0 ; i < n ; i++){
          target += nums[i];
        }
        if(target % 2 != 0) return false;
        target = target/2 ;
        //vector<vector<int>>dp(n  , vector<int>(target + 1, 0));
        vector<int>dp(target + 1 , 0);
        vector<int> curr(target +1 , 0 );
    // return   solve(n-1,target,nums , dp);
     dp[0] = 1 ;
    if(nums[0] <= target)
    dp[nums[0]] = 1;
    for(int i = 1 ; i < n ; i++){
               for(int j= 0 ; j <= target ; j++){
                     bool not_take = dp[j] ;
                      bool take = false ;
                    if(j - nums[i] >=0){
                     take = dp[j-nums[i]] ;
                   }
               curr[j] = take || not_take;
               }
               dp = curr ;
    }
    return dp[target];
    }
    
};