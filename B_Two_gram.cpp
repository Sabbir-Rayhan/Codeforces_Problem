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
    
    int n;
    cin>>n;

    string s;
    cin>>s;


    unordered_map<string,int>count;

    for(int i=0; i<n-1; i++){
        string temp = s.substr(i,2);
        count[temp]++;
    }

    string ans ="";
    int mx = 0;

    for(auto &cn : count){
        if(cn.second>mx){
            mx = cn.second;
            ans = cn.first;
        }
    }

    cout<<ans<<endl;
    
}