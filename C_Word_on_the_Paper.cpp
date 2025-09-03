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
    cin>>t;
    while(t--){
        for (int r = 0; r < 8; r++) {
            for (int c = 0; c < 8; c++) {
                char x;
                cin >> x;
                if (x != '.') {
                    cout << x;
                }
            }
        }
        cout << '\n';
    }
    
    
    
}