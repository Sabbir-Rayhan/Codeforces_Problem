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
        string s;
        cin>>s;
        int count=0;

            // 10
            // 1011011010

        for(int i=0; i<n/2; i++){
            if((s[i]=='1' && s[n-1-i]=='0') || (s[i]=='0' && s[n-1-i]=='1')){
                count++;
            }else{
                break;
            }
        }

        //cout<<count<<endl;

        cout<<n-(count*2)<<endl;
    }
    
}