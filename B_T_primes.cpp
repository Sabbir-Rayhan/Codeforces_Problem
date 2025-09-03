#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
bool cmp(int a, int b) {
    return a > b;
}

const int N = 1e6 + 7;
vector<bool> isPrime(N,1);

int main() {
    fastio;

    isPrime[0] = isPrime[1] = false;

    for(int i=2; i*i<=N; i++){
        if(isPrime[i]){
            for(int j = i*i; j<N; j+=i){
                isPrime[j] = false;
            }
        }
    }
    
    int n;
    cin>>n;

    vector<ll>v(n);

    for(int i=0; i<n; i++){
        cin>>v[i];
    }

    for(int i=0; i<n; i++){
        ll r = floor(sqrt(v[i]));
        if(r*r == v[i] && isPrime[r]){
            cout<<"YES"<<endl;
        }else cout<<"NO"<<endl;
    }
    
}