#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
bool cmp(int a, int b) {
    return a > b;
}

void solve(){
    int n;
        cin>>n;

        vector<int>v(n);

        for(int i=0; i<n; i++){
            cin>>v[i];
        }

        int left = v[0],right=v[0];

        for(int i=1; i<n; i++){
            if(v[i]+1 == left){
                left = v[i];
            }else if(v[i]-1 == right){
                right = v[i];
            }else{
                cout<<"NO"<<endl;
                return;
            }
        }

        cout<<"YES"<<endl;
}

int main() {
    fastio;
    
    int t;
    cin>>t;

    while(t--){
        solve();
    }
    
}