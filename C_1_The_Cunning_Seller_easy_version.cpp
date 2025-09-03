#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; 
    if (!(cin >> t)) return 0;
    while (t--) {
        long long n; 
        cin >> n;
        long long original = n;

        // compute base-3 digits and the extra term S = sum_{i>=1} a_i * i * 3^{i-1}
        long long S = 0;
        long long pow3_im1 = 1; // 3^{i-1}, with i=0 -> 3^{-1} not used; we’ll update at loop start for i>=1
        int i = 0;
        while (n > 0) {
            int ai = n % 3;
            n /= 3;
            if (i >= 1) {
                // ensure pow3_im1 == 3^{i-1}
                if (i == 1) pow3_im1 = 1; // 3^{0}
                S += 1LL * ai * i * pow3_im1;
                pow3_im1 *= 3; // advance for next i (becomes 3^{i})
            } else {
                // i==0: nothing to add; set up pow3_im1 for i==1 next
                pow3_im1 = 1; // 3^{0}
            }
            ++i;
        }

        long long cost = 3 * original + S;
        cout << cost << "\n";
    }
    return 0;
}
