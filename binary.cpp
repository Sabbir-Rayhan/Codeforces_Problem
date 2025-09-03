#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
bool cmp(int a, int b) {
    return a > b;
}

void printBinray(int n){
    for(int i=7; i>=0; --i){
        cout<<((n>>i) & 1);
    }
    cout<<endl;
}

int main() {
    fastio;
    
    int a = 9;
    printBinray(a);

    // Bit set
    printBinray(a | (1<<2));
    
    // Bit Unset
    printBinray(a & ~(1<<3));

    // toggle
    printBinray(a ^ (1<<2));  
    
}