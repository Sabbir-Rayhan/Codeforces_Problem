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
        unordered_map<int,int>m;

        for(int i=0; i<n; i++){
            int x;
            cin>>x;
            m[x]++;
        }

        int ans = -1;

        for(auto [key,value] : m){
            if(value >= 3){
                ans = key;
                break;
            }
        }
        cout<<ans<<endl;
    }
    
}