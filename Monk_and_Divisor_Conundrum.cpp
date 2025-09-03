// https://www.hackerearth.com/problem/algorithm/monk-and-divisor-conundrum-56e0eb99/

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
bool cmp(int a, int b) {
    return a > b;
}

const int N = 2e5 + 10;

int multiple_cnt[N];
int hsh[N];

int main() {
    fastio;
    
    int n;
    cin>>n;

    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        hsh[x]++;
    }

    for(int i=1; i<=N; i++){
        for(int j=i; j<=N; j+=i){
            multiple_cnt[i] += hsh[j];
        }
    }

    int t;
    cin>>t;

    while(t--){
        ll p,q;
        cin>>p>>q;

        ll lcm = (p*q)/__gcd(p,q);
        ll ans = multiple_cnt[p] + multiple_cnt[q];

        if(lcm<N){
            ans -= multiple_cnt[lcm];
        }

        cout<<ans<<endl;
    }
    
}