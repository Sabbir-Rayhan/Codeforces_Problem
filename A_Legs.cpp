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
        
        if(n<4){
            cout<<1<<endl;
        }else{
            if(n%4==0){
                cout<<n/4<<endl;
            }else{
                cout<<(n/4)+1<<endl;
            }
        }
    }
    
}