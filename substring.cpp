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
    
    string s;
    cin>>s;

    for(int i=0; i<s.size()-1; i++){
        cout<<s.substr(i,2)<<endl;
    }

    
    
}