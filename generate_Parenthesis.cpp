#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
bool cmp(int a, int b) {
    return a > b;
}

vector<string>v;

void generate(string &s,int open, int close){
    if(open==0 && close==0){
        cout<<"Mahee"<<endl;
        v.push_back(s);
        return;
    }

    if(open>0){
        s.push_back('(');
        generate(s,open-1,close);
        s.pop_back();
    }
    
    if(close>0 && open<close){
        s.push_back(')');
        generate(s,open,close-1);
        s.pop_back();
    }
}

int main() {
    fastio;

    int n;
    cin>>n;
    string s = "";
    generate(s,n,n);

    for(auto bracket : v){
        cout<<bracket<<endl;
    }
    
}