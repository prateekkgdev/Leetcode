// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l = 1 ;
        int r = n ;
        int ans = n;
        int mid ;
        while(l<=r){
            mid = l + (r-l)/2 ;
            if(isBadVersion(mid)){
                r = mid -1 ;
                ans = mid;
            }
            else {
                l = mid + 1;
            }
        }
        return ans ;
    }
};