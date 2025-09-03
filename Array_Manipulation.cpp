#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 1e7+10;
ll ara[N];

int main(){
    int n,m;
    cin>>n>>m;

    while(m--){
        int a,b,k;
        cin>>a>>b>>k;
        ara[a] += k;
        ara[b+1] -= k;
    }

    for(int i=1; i<=n; i++){
        ara[i] += ara[i-1];
    }

    ll mx = -1;

    for(int i=1; i<=n; i++){
        if(ara[i]>=mx) mx = ara[i];
    }

    cout<<mx<<endl;
}