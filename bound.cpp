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

    vector<int>v;

    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        v.push_back(x);
    }

    sort(v.begin(),v.end());

    auto it = lower_bound(v.begin(),v.end(),7);

    cout<<(*it)<<endl;
    
}