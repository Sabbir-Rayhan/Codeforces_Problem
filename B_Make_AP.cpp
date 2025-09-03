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
        ll a,b,c;
        cin>>a>>b>>c;

        bool yes = false;

        if(a==b && b==c) yes = true;
        if((2*b-c)%a == 0){
            if(((2*b-c)/a) > 0){
                yes = true;
            }
        } 
        
        if((2*b-a)%c == 0){
            if(((2*b-a)/c) > 0){
                yes = true;
            }
        }
        
        if((a+c)%(2*b) == 0){
                yes = true;
        }

        if(yes) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    
}