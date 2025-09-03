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
    
    ll x,n;
    cin>>x>>n;

    ll ans = 1;

    while(n){
        if(n&1){
            ans *= x;
        }
        x *= x;
        n >>= 1;
    }

    cout<<ans<<endl;
    
}