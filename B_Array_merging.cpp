#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio                   \
    ios::sync_with_stdio(false); \
    cin.tie(0);                  \
    cout.tie(0);

int main()
{
    fastio;

    int t;
    cin >> t;

    while (t--)
    {
        ll n;
        cin >> n;

        vector<ll> a(n), b(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        for (int i = 0; i < n; i++)
            cin >> b[i];

        unordered_map<ll, int> countA, countB;

        for (int i = 0; i < n;)
        {
            int j = i;
            while (j < n && a[j] == a[i])
                j++;
            countA[a[i]] = max(countA[a[i]], j - i);
            i = j;
        }

        for (int i = 0; i < n;)
        {
            int j = i;
            while (j < n && b[j] == b[i])
                j++;
            countB[b[i]] = max(countB[b[i]], j - i);
            i = j;
        }

        ll ans = 0;
        for (auto &el : countA)
            ans = max(ans, (ll)el.second + countB[el.first]);
        for (auto &el : countB)
            ans = max(ans, (ll)el.second + countA[el.first]);

        cout << ans << endl;
    }
}
