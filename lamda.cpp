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
    
    vector<int>v = {4,-5,3,2,45,6};

    cout<< all_of(v.begin(),v.end(),[](int x){return x>0;});
    
}