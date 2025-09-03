#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

int main() {
    fastio;
    int t; 
    cin >> t;
    while (t--) {
        int n, x;             
        cin >> n >> x;
        vector<int> a(n);
        for (int i = 0; i < n; ++i) cin >> a[i];

        sort(a.begin(), a.end());

        int mx = a[0];                     
        for (int i = 0; i + 1 < n; ++i) {  
            mx = max(mx, a[i + 1] - a[i]);
        }

        mx = max(mx, 2 * (x - a.back()));  
        cout << mx << '\n';
    }
    return 0;
}
