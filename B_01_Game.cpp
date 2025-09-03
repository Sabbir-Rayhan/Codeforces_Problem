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
        string s;
        cin>>s;
        int countZero=0,countOne = 0;

        for(int i=0; i<s.size(); i++){
            if(s[i]=='0') countZero++;
            else countOne++;
        }

        int mn = min(countZero,countOne);


        if(mn%2) cout<<"DA"<<endl;
        else cout<<"NET"<<endl;
    }
    
}