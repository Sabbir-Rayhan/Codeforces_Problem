#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<long long> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    long long ans = LLONG_MIN;
    for (long long x : v) {
        long long sq = sqrtl(x);  
        if (sq * sq != x) {       
            ans = max(ans, x);
        }
    }

    cout << ans << "\n";
    return 0;
}
