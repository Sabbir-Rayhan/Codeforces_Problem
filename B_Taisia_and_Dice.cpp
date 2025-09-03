#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

int main() {
    fastio;
    
    int t;
    cin >> t;
    while (t--) {
        int n, s, r;
        cin >> n >> s >> r;

        vector<int> out;
        out.push_back(s - r); // the max die value

        int remaining = r;
        int dice_left = n - 1;

        // Fill remaining dice evenly, each at least 1
        int base = remaining / dice_left;
        int extra = remaining % dice_left;

        for (int i = 0; i < dice_left; i++) {
            int val = base;
            if (extra > 0) {
                val++;
                extra--;
            }
            out.push_back(val);
        }

        for (auto v : out) cout << v << " ";
        cout << "\n";
    }
}
