class Solution {
public:

    void climb(int n  , int & ans ){
       if(n-1>=0) climb(n-1 , ans );
       if(n-2 >= 0)climb(n-2 ,ans) ;
     if(n==0) ans++ ;
     return ;
       
    }
    int climbStairs(int n) {
        
        int pre1 = 1 ;
        int pre2 = 1 ;
        int ans = 1 ;
        for(int i = 2 ; i<= n ; i++){
            ans = pre1 + pre2 ;
            pre2 = pre1 ;
            pre1 = ans ;
            
        }
        // climb(n , ans );
        return ans ;
    }
};