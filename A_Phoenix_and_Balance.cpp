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

        ll pile1 =0,pile2=0;

        pile1 += (1<<n);

        for(int i=1; i<n/2; i++){
            pile1 += (1<<i);
        }

        for(int i=n/2; i<n; i++){
            pile2 += (1<<i);
        }

        cout<<abs(pile1-pile2)<<endl;
    }

    
}