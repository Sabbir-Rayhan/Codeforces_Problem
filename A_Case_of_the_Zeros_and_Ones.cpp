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

    int countZero = 0,countOne=0;

    for(auto el : s){
        if(el=='0') countZero++;
        else countOne++;
    }

    cout<<((countZero>=countOne)?countZero-countOne:countOne-countZero)<<endl;
    
}