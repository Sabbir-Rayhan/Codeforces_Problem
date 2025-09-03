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

        reverse(s.begin(),s.end());
        for(int i=0; i<s.size(); i++){
            if(s[i] == 'q'){
                s[i] = 'p';
            }else if(s[i] == 'p'){
                s[i] = 'q';
            }
        }

        cout<<s<<endl;
    }
    
}