#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;

        vector<int> freq(26, 0);
        for (char c : s)
        {
            freq[c - 'a']++;
        }

        int oddCount = 0;
        for (int f : freq)
        {
            if (f % 2 != 0)
                oddCount++;
        }

        //cout<<oddCount<<endl;

        // If we can remove enough characters to leave at most one odd frequency
        int neededRemovals = max(0, oddCount - 1);

        if (k >= neededRemovals)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
}
