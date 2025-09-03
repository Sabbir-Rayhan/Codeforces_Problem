#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
bool cmp(int a, int b) {
    return a > b;
}

vector<string>binary;

void generate(int n,string &s){
    if(n==0){
        binary.push_back(s);
        return;
    }
  
    s.push_back('0');
    generate(n-1,s);
    s.pop_back();
    
    s.push_back('1');
    generate(n-1,s);
    s.pop_back();
}


int main() {
    fastio;
    
    int n;
    cin>>n;
    string s = "";
    generate(n,s);

    for(auto element : binary){
        cout<<element<<endl;
    }
}