#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
bool cmp(int a, int b) {
    return a > b;
}

const ll N = 1e7 + 10;
vector<ll>v(N);

int main() {
    fastio;
    
    int t;
    cin>>t;
    
    while(t--){
        ll n,k;
        cin>>n>>k;

        v.resize(n);

        for(int i=0; i<n; i++){
            cin>>v[i];
        }

        sort(v.begin(),v.end());
        ll maxx = 0,count=0;

        // for(auto it : v){
        //     cout<<it<<" ";
        // }
        // cout<<endl<<endl;

        for(int i=0; i<n-1; i++){
            if(v[i+1] - v[i] <=k){
                count++;
            }else{
                maxx = max(count,maxx);
                count = 0;
            }
        }

        maxx = max(maxx,count);

        cout<<n-(maxx+1)<<endl;
    }
    
}