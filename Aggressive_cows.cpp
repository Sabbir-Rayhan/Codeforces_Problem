#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio                   \
    ios::sync_with_stdio(false); \
    cin.tie(0);                  \
    cout.tie(0);
bool cmp(int a, int b)
{
    return a > b;
}

vector<ll> positions;

bool isSatisfied(ll mid, ll cows)
{
    int count = 1;
    ll last_postion = positions[0];

    for (int i = 1; i < positions.size(); i++)
    {
        if (positions[i] - last_postion >= mid)
        {
            count++;
            last_postion = positions[i];
        }
        if (count >= cows)
            return true;
    }

    return false;
}

int main()
{
    fastio;

    ll t;
    cin >> t;
    while (t--)
    {
        ll n, cows;
        cin >> n >> cows;

        positions.resize(n);

        for (int i = 0; i < n; i++)
        {
            cin >> positions[i];
        }

        sort(positions.begin(), positions.end());
        ll low = positions[0], high = positions[n - 1] - positions[0], ans = 0;

        while (low <= high)
        {
            ll mid = low + (high - low) / 2;

            if (isSatisfied(mid, cows))
            {
                ans = mid;
                low = mid + 1;
            }
            else
                high = mid - 1;
        }

        cout << ans << endl;
    }
}