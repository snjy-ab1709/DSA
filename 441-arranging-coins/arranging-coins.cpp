class Solution {
public:
    int arrangeCoins(int n) {
       int low=0, high=n;
       int ans;
       while(low<=high){
        long long mid =low+ (high-low)/2;
        long long morecoin = mid*(mid+1)/2;
        if(morecoin<=n){
            ans = mid;
            low = mid+1;
        }
        else high = mid-1;
       }
     return ans;
    }
};