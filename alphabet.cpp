#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
bool cmp(int a, int b) {
    return a > b;
}

void printBinary(int n){
    for(int i=10; i>=0; --i){
        cout<<((n>>i) & 1);
    }
    cout<<endl;
}

// Upper case lower case conversion. 
// If we set the 5th bit of Uppercase character, it will turns into lower case letter.

int main() {
    fastio;
    
    for(char c = 'A'; c<='E'; c++){
        cout<<c<<endl;
        printBinary(int(c));
        char cd = c | (1<<5);
        cout<<cd<<endl;
        printBinary(int(cd));
        cout<<endl;
    }
    
    for(char c = 'a'; c<='e'; c++){
        cout<<c<<endl;
        printBinary(int(c));
    }
    
}