class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ans = 0;
        long long l = 1,r = 1e18;
        long long ab = lcm(1ll*a,b*1ll),bc = lcm(1ll*b,c*1ll),ac = lcm(1ll*a,1ll*c);
        long long abc = lcm(ab,c*1ll);
        auto check = [&](long long mid) {
            long long ans = mid/(1ll*a)+mid/(1ll*b)+mid/(1ll*c)-mid/ab-mid/bc-mid/ac+mid/abc;
            return ans >= n;
        };
        while(l<=r) {
            long long mid = l+(r-l)/2ll;
            if(check(mid)) {
                ans = mid;
                r = mid-1;
            }
            else l = mid+1;
        }
        return ans;
    }
};