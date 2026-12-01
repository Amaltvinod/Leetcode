class Solution {
    using ll=long long;

    ll lcm(ll a,ll b){
        return 1ll*a*b/gcd(a,b);
    }
    
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        auto helper=[&](int limit){
            return 1ll*limit/a + limit/b+limit/c-limit/lcm(a,b)-limit/lcm(b,c)-limit/lcm(c,a)+limit/lcm(c,lcm(a,b));
        };
        ll ans=-1;
        ll lo=1,hi=2e9;
        while(lo<=hi){
            ll mid=lo+(hi-lo)/2;
            if(helper(mid)<n){
                lo=mid+1;
            }else{
                ans=mid;
                hi=mid-1;
            }
        }
        return ans;
    }
};