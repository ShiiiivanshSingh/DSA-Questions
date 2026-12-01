class Solution {
public:
    typedef long long ll;

    ll gcd(ll x, ll y) {
        while (y != 0) {
            ll t = x % y;
            x = y;
            y = t;
        }
        return x;
    }

    ll lcm(ll x, ll y) {
        return x / gcd(x, y) * y;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        ll A = a, B = b, C = c;
        ll ab = lcm(A, B);
        ll bc = lcm(B, C);
        ll ac = lcm(A, C);
        ll abc = lcm(ab, C);

        auto count = [&](ll x) -> ll {
            return x / A + x / B + x / C
                 - x / ab - x / bc - x / ac
                 + x / abc;
        };

        ll lo = 1, hi = 2000000000LL;
        while (lo < hi) {
            ll mid = lo + (hi - lo) / 2;
            if (count(mid) >= n) {
                hi = mid;
            } else {
                lo = mid + 1;
            }
        }
        return (int)lo;
    }
};