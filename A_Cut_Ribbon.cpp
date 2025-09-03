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

int main()
{
    fastio;

    int n, a, b, c;
    cin >> n >> a >> b >> c;
    int mx = 0;

    vector<int> v = {a, b, c};

    sort(v.begin(), v.end());
    int count = 0, i = 0;

    if (n % v[0] == 0)
    {
        mx = max(mx, n / v[0]);
    }
    if (n % v[1] == 0)
    {
        mx = max(mx, n / v[1]);
    }
    if (n % v[2] == 0)
    {
        mx = max(mx, n / v[2]);
    }

    int tmp = n - v[1];
    if (tmp % v[0] == 0)
    {
        count = tmp / v[0];
        count++;
        mx = max(mx, count);
    }
    else
    {
        tmp = n - v[2];
        if (tmp % v[0] == 0)
        {
            count = tmp / v[0];
            count++;
            mx = max(mx, count);
        }
    }

    cout << mx << endl;
}