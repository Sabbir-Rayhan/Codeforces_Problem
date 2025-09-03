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

    ll t;
    cin >> t;

    while (t--)
    {
        ll a, b, c;
        cin >> a >> b >> c;

        if (a < c)
        {
            cout << 1 << " ";  
        }
        else
            cout << -1 << " ";

        if (b * a > c)
        {
            cout << b;
        }
        else
            cout << -1;
        cout<<endl;
    }
}