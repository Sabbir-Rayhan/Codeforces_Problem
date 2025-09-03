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
        ll n;
        cin>>n;

        vector<ll>v(n);

        for(int i=0; i<n; i++){
            cin>>v[i];
        }

        ll sum = accumulate(v.begin(),v.end(),0LL);

        ll ans = sqrt(sum);
        if(ans*ans == sum) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;

    }
    
}