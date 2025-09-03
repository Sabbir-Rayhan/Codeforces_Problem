#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

unordered_map<char,int> symbol = {{'[',-3},{'{',-2},{'(',-1},{']',3},{'}',2},{')',1}};

string isValid(string s){
    stack<char>st;

    for(auto &bracket : s){
        if(symbol[bracket]<0){
            st.push(bracket);
        }else{
            if(st.empty()) return "NO";
            auto top = st.top();
            st.pop();
            if(symbol[bracket] + symbol[top] != 0) return "NO";
        }
    }

    if(st.empty()) return "YES";
    else return "NO";
}

int main() {
    fastio;
    
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;

        cout<<isValid(s)<<endl;
    }

    
}