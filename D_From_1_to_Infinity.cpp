#include <bits/stdc++.h>
using namespace std;
using int64 = long long;
using i128 = __int128_t;
using u128 = __uint128_t;

i128 sum_digits_upto(long long N) {
    if (N < 0) return 0;
    i128 res = 0;
    for (long long f = 1; f <= N; f *= 10) {
        long long higher = N / (f * 10);
        int cur = (int)((N / f) % 10);
        long long lower = N % f;
        // higher * f * 45
        res += (i128)higher * (i128)f * 45;
        // (cur*(cur-1)/2) * f
        res += (i128)(cur * (cur - 1) / 2) * (i128)f;
        // cur * (lower + 1)
        res += (i128)cur * (i128)(lower + 1);
    }
    return res;
}

string i128_to_string(i128 x) {
    if (x == 0) return "0";
    bool neg = false;
    if (x < 0) { neg = true; x = -x; }
    string s;
    while (x > 0) {
        int dig = (int)(x % 10);
        s.push_back(char('0' + dig));
        x /= 10;
    }
    if (neg) s.push_back('-');
    reverse(s.begin(), s.end());
    return s;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if (!(cin >> T)) return 0;

    // precompute pow10 up to 18-19
    vector<long long> pow10(20, 1);
    for (int i = 1; i < (int)pow10.size(); ++i) pow10[i] = pow10[i-1] * 10LL;

    while (T--) {
        long long k;
        cin >> k;
        i128 ans = 0;

        for (int d = 1; k > 0; ++d) {
            // count of d-digit numbers
            long long cnt;
            if (d == 1) cnt = 9;
            else cnt = 9 * pow10[d-1];

            // total digits in this block
            // watch overflow: cnt * d fits in 128
            i128 block_digits = (i128)cnt * d;
            if ((i128)k >= block_digits) {
                // take whole block: add S(d)
                // S(d) = d*10^{d-1}*45 - (d-1)*10^{d-2}*45
                i128 term1 = (i128)d * (i128)pow10[d-1] * 45;
                i128 term2 = 0;
                if (d >= 2) term2 = (i128)(d - 1) * (i128)pow10[d-2] * 45;
                i128 Sd = term1 - term2;
                ans += Sd;
                k -= (long long)block_digits;
            } else {
                // partial in this block
                long long m = k / d; // full numbers we can take of length d
                long long rem = k % d; // leftover digits from next number

                if (m > 0) {
                    long long L = pow10[d-1];
                    long long R = L + m - 1;
                    i128 partial = sum_digits_upto(R) - sum_digits_upto(L - 1);
                    ans += partial;
                }
                if (rem > 0) {
                    long long Lnext = pow10[d-1] + m; // next number
                    string s = to_string(Lnext);
                    for (int i = 0; i < rem; ++i) ans += (s[i] - '0');
                }
                k = 0;
            }
        }

        cout << i128_to_string(ans) << '\n';
    }
    return 0;
}
