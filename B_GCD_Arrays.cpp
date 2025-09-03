#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        long long l, r, k;
        cin >> l >> r >> k;

        if (l == r) {
            // Single number case
            cout << (l > 1 ? "YES\n" : "NO\n");
            continue;
        }

        long long total = r - l + 1;
        long long evens = (r / 2) - ((l - 1) / 2);
        long long odds = total - evens;

        cout << (odds <= k ? "YES\n" : "NO\n");
    }
}
