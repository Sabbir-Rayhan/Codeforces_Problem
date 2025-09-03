#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio                   \
    ios::sync_with_stdio(false); \
    cin.tie(0);                  \
    cout.tie(0);

vector<ll> prefix;

int main()
{
    fastio;

    int n;
    cin >> n;
    vector<int> piles(n);
    ll sum = 0;

    for (int i = 0; i < n; i++)
    {
        cin >> piles[i];
        sum += piles[i];
        prefix.push_back(sum); // prefix[i] = ending label of pile i (0-indexed)
    }

    int m;
    cin >> m;

    while (m--)
    {
        int q;
        cin >> q;

        // Binary search to find the first prefix[i] >= q
        int left = 0, right = n - 1, ans = 0;

        while (left <= right)
        {
            int mid = (left + right) / 2;
            if (prefix[mid] >= q)
            {
                ans = mid;
                right = mid - 1;
            }
            else
            {
                left = mid + 1;
            }
        }

        cout << ans + 1 << endl; // Convert 0-based index to 1-based pile number
    }

    return 0;
}
