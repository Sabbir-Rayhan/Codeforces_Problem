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
        }

        int mx = 0,count=0;

        for(int i=0; i<n; i++){
            if(v[i] == 0){
                count++;
            }else{
                mx = max(mx,count);
                count = 0;
            }
        }

        mx = max(mx,count);
        cout<<mx<<endl;
    }
    
}