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

void solve()
{
    string s, t;
    cin >> s >> t;

    map<char, int> m1, m2;

    for (auto ch : s)
        m1[ch]++;

    for (auto ch : t)
        m2[ch]++;

    int i = 0, j = 0;

    while (i < s.size() && j < t.size())
    {
        if (t[j] == s[i])
        {
            if (m1[s[i]] < m2[t[j]])
            {
                break;
            }

            if (m1[s[i]] == m2[t[j]])
            {
                m2[t[j]]--;
                j++;
            }
        }

        m1[s[i]]--;
        i++;
    }



    if (j == t.size())
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
}

int main()
{
    fastio;

    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }
}