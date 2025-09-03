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

    for(int i=0; i<s.size();){
        if(i+3 <= s.size() && s.substr(i,3) == "144"){
            i+=3;
        }else if(i+2 <= s.size() && s.substr(i,2) == "14"){
            i+=2;
        }else if(s[i] == '1'){
            i+=1;
        }else{
            cout<<"NO"<<endl;
            return 0;
        }
    }

    cout<<"YES"<<endl;
    
}