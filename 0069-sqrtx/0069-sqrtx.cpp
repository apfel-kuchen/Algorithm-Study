class Solution {
public:
    int mySqrt(int x) {
        long long square;
        int ans;

        for(long long i=0; i<(x/2); i++){
            square = i*i;
            if(square > x) {
                ans = i-1;
                break;
            }
        }

        return ans;
    }
};