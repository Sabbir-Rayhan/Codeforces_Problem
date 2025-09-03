#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
bool cmp(int a, int b) {
    return a > b;
}

void printBinary(int num){
    for(int i=7; i>=0; i--){
        cout<<((num>>i & 1));
    }
    cout<<endl;
}


int main() {
    fastio;

    printBinary(2);
    
    int a = 9;
    if((a & (1<<3)) != 0){
        cout<<"Set Bit"<<endl;
    }else cout<<"Unset Bit"<<endl;

    cout<<bitset<8>(2)<<endl;
    
}