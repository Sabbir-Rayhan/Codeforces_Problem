#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

int main() {
    fastio;
    
    int t;
    cin>>t;
    while(t--){
        ll n,c;
        cin>>n>>c;
        int count = 0;
        int num = 0;

        vector<ll>v(n);
        for(int i=0; i<n; i++){
            cin>>v[i];
        }

        sort(v.begin(),v.end());

        int i = n-1;
        
        while(i>=0){
            if(v[i]*pow(2,num)<=c){
                num++;
            }else count++;
            i--;
        }

        cout<<count<<endl;
    }
    
}