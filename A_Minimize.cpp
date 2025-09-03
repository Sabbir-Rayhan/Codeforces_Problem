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
        int a,b;
        cin>>a>>b;

        int c = (a+b)>>1;
        cout<<(c-a)+(b-c)<<endl;
    }
    
}