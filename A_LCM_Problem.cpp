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
        ll l,r;
        cin>>l>>r;

        if(2*l <= r){
            cout<<l<<" "<<2*l<<endl;
        }else{
            cout<<-1<<" "<<-1<<endl;
        }
    }
    
}