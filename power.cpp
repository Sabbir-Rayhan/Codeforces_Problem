#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
bool cmp(int a, int b) {
    return a > b;
}

int power(int x,int n){
    if(n==0) return 1;

    int ans = power(x,n/2);
    return (n%2==0)? ans*ans : x*ans*ans;
}

int main() {
    fastio;
    
    int x,n;
    cin>>x>>n;

    cout<<power(x,n)<<endl;
    
}