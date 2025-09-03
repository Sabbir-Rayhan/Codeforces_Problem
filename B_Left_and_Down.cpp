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
        ll a,b,k;
        cin>>a>>b>>k;

        ll g = __gcd(a,b);
        if((a/g)<=k && (b/g)<=k){
            cout<<1<<endl;
        }else cout<<2<<endl;
    }
    
}