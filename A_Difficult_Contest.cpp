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

        //sort(s.begin(),s.end(),greater<char>());
        // Both are Same
        
        sort(s.rbegin(),s.rend());

        cout<<s<<endl;
    }
    
}