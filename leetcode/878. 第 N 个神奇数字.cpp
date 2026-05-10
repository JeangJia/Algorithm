class Solution {
public:
    typedef long long ll;
    const int mod = 1e9 + 7;

    int nthMagicalNumber(int n, int a, int b) {
        ll lcm_val = calcLCM((ll)a, (ll)b);
        ll ans = 0;
        ll l = 1, r = (ll)n * min(a, b);
        for (ll mid; l <= r;) {
            mid = l + (r - l) / 2;
            ll cnt = mid / a + mid / b - mid / lcm_val;
            if (cnt >= n)
                ans = mid, r = mid - 1;
            else
                l = mid + 1;
        }
        return (int)(ans % mod);
    }

    ll calcGCD(ll a, ll b) { return b == 0 ? a : calcGCD(b, a % b); }
    ll calcLCM(ll a, ll b) { return a / calcGCD(a, b) * b; }
};