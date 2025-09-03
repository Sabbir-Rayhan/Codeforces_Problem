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
    
    int n;
    cin>>n;

    vector<ll>v(n);

    for(int i=0; i<n; i++){
        cin>>v[i];
    }

    ll mx = 0,count=0;

    for(int i=0; i<n-1; i++){
        if(v[i+1] - v[i] > 0){
            count++;
        }else{
            mx = max(count,mx);
            count = 0;
        }
    }

    mx = max(count,mx);
    cout<<mx+1<<endl;
}