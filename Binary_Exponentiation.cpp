#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
bool cmp(int a, int b) {
    return a > b;
}

const ll M = 1e9 + 7;

int main() {
    fastio;
    
    ll n,x=8;
    cin>>n;

    ll ans = 1;

    while(n>0){
        if(n&1){
            ans = (ans*x)%M;
        }

        x = (x*x)%M;
        n>>=1;
    }

    cout<<ans%10<<endl;
    
}