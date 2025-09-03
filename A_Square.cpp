#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
bool cmp(int a, int b) {
    return a > b;
}

int main() {
    fastio;
    
    int t;
    cin >> t;

    while (t--) {
        vector<pair<int,int>> v(4);
        for (int i = 0; i < 4; i++) {
            cin >> v[i].first >> v[i].second;
        }

        // We only need the side length of the square.
        // Compare x or y coordinates of any two different points.
        int side = 0;
        for (int i = 1; i < 4; i++) {
            if (v[0].first != v[i].first) {
                side = abs(v[0].first - v[i].first);
                break;
            }
            if (v[0].second != v[i].second) {
                side = abs(v[0].second - v[i].second);
                break;
            }
        }

        cout << side * side << endl;
    }

    return 0;
}
