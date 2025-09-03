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
        ll n,k,x;
        cin>>n>>k>>x;

        ll minSum = k*(k+1)/2;
        ll maxSum = n*k - k*(k-1)/2;

        if(x>=minSum && x<=maxSum){
            cout<<"YES"<<endl;
        }else cout<<"NO"<<endl;
    }
    
}