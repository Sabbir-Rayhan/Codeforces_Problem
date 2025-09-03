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
        int sum = 0;

        while(n>0){
            sum+=n%10;
            n/=10;
        }
        cout<<sum<<endl;
    }
    
}