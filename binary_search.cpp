#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

vector<int> v ;

int binarySearch(int l, int r, int target) {
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (target == v[mid]) return mid;
        else if (target > v[mid]) l = mid + 1;
        else r = mid - 1;
    }
    return -1;
}


int main() {
    fastio;
    
    // your code here
    int n;
    cin>>n;

    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        v.push_back(x);
    }

    sort(v.begin(),v.end());

    for(auto x :  v){
        cout<<x<<" ";
    }

    cout<<endl;

    int xx = binarySearch(0,n-1,5);
    cout<<xx<<endl;
}