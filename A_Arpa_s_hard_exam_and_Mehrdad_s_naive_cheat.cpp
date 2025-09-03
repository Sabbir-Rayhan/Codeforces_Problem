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

    int repeat[4] = {8,4,2,6};

    if(n==0){
        cout<<1<<endl;
    }else{
        cout<<repeat[(n-1)%4]<<endl;
    }
    
}