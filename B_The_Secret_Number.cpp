#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if(!(cin >> t)) return 0;
    while (t--) {
        long long n;
        cin >> n;

        vector<long long> xs;
        long long p10 = 10; // 10^1
        for (int k = 1; k <= 18; ++k) {
            long long denom = 1 + p10;   // 1 + 10^k
            if (denom != 0 && n % denom == 0) {
                xs.push_back(n / denom);
            }
            // prepare next power of 10, but stop growing after 1e18
            if (k < 18) {
                if (p10 > LLONG_MAX / 10) break;
                p10 *= 10;
            }
        }

        if (xs.empty()) {
            cout << 0 << "\n";
        } else {
            sort(xs.begin(), xs.end());
            cout << xs.size() << "\n";
            for (size_t i = 0; i < xs.size(); ++i) {
                if (i) cout << ' ';
                cout << xs[i];
            }
            cout << "\n";
        }
    }
    return 0;
}
