#include <bits/stdc++.h>
using namespace std;

using int64 = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // precompute powers of 3 up to a safe bound
    const int MAXL = 40;
    vector<int64> p3(MAXL, 1);
    for (int i = 1; i < MAXL; ++i) {
        if (p3[i-1] > (LLONG_MAX / 3)) p3[i] = LLONG_MAX;
        else p3[i] = p3[i-1] * 3;
    }

    int T; 
    if (!(cin >> T)) return 0;
    while (T--) {
        long long n, k;
        cin >> n >> k;

        // sum of base-3 digits
        auto sum_base3 = [](long long x) -> long long {
            long long s = 0;
            while (x) { s += x % 3; x /= 3; }
            return s;
        };

        long long s3 = sum_base3(n);

        // feasibility
        if (k < s3) { cout << -1 << '\n'; continue; }
        // choose the largest achievable deals count m <= k (and <= n) with correct parity
        long long m = min(n, k - ((k - s3) & 1));
        if (m < s3) { cout << -1 << '\n'; continue; }

        // number of merges needed from all-ones representation
        long long M = (n - m) / 2;

        // greedy merging from low levels to minimize extra cost
        long long extra = 0;
        vector<long long> cnt(MAXL, 0);
        cnt[0] = n; // start with n items of size 3^0

        for (int i = 0; i + 1 < MAXL && M > 0; ++i) {
            if (cnt[i] >= 3) {
                long long can = cnt[i] / 3;
                long long take = min(can, M);
                cnt[i] -= 3 * take;
                cnt[i+1] += take;
                extra += take * p3[i]; // each merge at level i adds 3^i cost
                M -= take;
            }
            // After possible merges here, move on; any new items at level i+1
            // get considered in the next iteration.
        }

        // M should be zero now if feasible logic was correct
        // Minimal cost = 3n + extra merges cost
        cout << (3LL * n + extra) << '\n';
    }
    return 0;
}
