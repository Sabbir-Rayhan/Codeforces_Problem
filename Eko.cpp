#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

vector<ll> heights;

bool isSatisfied(ll mid, ll m) {
    ll wood = 0;
    for (int i = 0; i < heights.size(); i++) {
        if (heights[i] > mid) {
            wood += (heights[i] - mid);
        }
    }
    return wood >= m;
}

int main() {
    fastio;

    ll n, m, ans = 0;
    cin >> n >> m;

    for (int i = 0; i < n; i++) {
        ll x;
        cin >> x;
        heights.push_back(x);
    }

    ll low = 0;
    ll high = *max_element(heights.begin(), heights.end());

    while (low <= high) {
        ll mid = low + (high - low) / 2;
        if (isSatisfied(mid, m)) {
            ans = mid;       // Save the current height as a possible answer
            low = mid + 1;   // Try for a bigger height
        } else {
            high = mid - 1;  // Try for a smaller height
        }
    }

    cout << ans << endl;
}
