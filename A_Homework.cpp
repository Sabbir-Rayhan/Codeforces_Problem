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
        string a;
        cin>>a;
        int m;
        cin>>m;
        string b,c;
        cin>>b>>c;

        for(int i=0; i<m; i++){
            if(c[i] == 'V'){
                a = b[i] + a;
            }else{
                a += b[i];
            }
        }

        cout<<a<<endl;
    }
    
}