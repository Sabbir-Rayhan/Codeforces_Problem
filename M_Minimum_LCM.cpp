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

        ll a = 1;

        for(int i=2; i*i<=n; i++){
            if(n%i == 0){
                a = n/i;
                break;;
            }
        }

        cout<<a<<" "<<n-a<<endl;
    }
    
}