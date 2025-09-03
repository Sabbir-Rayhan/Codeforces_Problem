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
        int n;
        cin>>n;
        
        vector<int>v(n);

        for(int i=0; i<n; i++){
            cin>>v[i];
            v[i] = n + 1 -v[i];
        }

        for(auto &el : v){
            cout<<el<<" ";
        }
        cout<<endl;
    }
    
}