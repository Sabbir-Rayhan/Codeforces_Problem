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

    vector<int> masks(n,0);

    for(int i=0; i<n;  i++){
        int num_workers;
        cin>>num_workers;
        int mask = 0;

        for(int j=0; j<num_workers; j++){
            int day;
            cin>>day;
            mask = (mask | (1<<day));
        }
        masks[i] = mask;
    }

    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            int intersection = masks[i] & masks[j];
            int common_days = __builtin_popcount(intersection);
            cout<<i<<" "<<j<<" "<<common_days<<endl;
        }
    }
    
}