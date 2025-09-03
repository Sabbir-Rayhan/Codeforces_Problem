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
        ll n,q,sum=0;
        cin>>n>>q;

        vector<ll>v(n+1);
        vector<ll>prefixSum;
        prefixSum.push_back(0);

        for(int i=1; i<=n; i++){
            cin>>v[i];
            sum+=v[i];
            prefixSum.push_back(sum);
        }


        while(q--){
            ll l,r,k;
            cin>>l>>r>>k;

            //cout<<prefixSum[n]<<endl;
            ll remain = prefixSum[n] - (prefixSum[r] - prefixSum[l-1]);
            ll add = remain + k*(r-l+1);
            
            if(add&1) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
    }
    
}