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
    
    ll n;
    cin>>n;

    int count = 0;

    while(n){
        if(n%10==7 || n%10==4){
            count++;
        }
        n/=10;
    }

    if(count==7 || count==4){
        cout<<"YES"<<endl;
    }else{
        cout<<"NO"<<endl;
    }
    
}