#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
bool cmp(int a, int b) {
    return a > b;
}

// Prime Determine using sieve of Erattoscenes.


int main() {
    fastio;
    
    int n;
    cin>>n;

    vector<bool>v(n+1,true);

    for(int i=2; i<=sqrt(n); i++){
        if(v[i] == true){
            for(int j=i*i; j<=n; j+=i){
                v[j] = false;
            }
        }
    }

    for(int i=2; i<v.size(); i++){
        if(v[i]){
            cout<<i<<endl;
        }
    }
    
}