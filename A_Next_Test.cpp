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

   vector<bool>used(3005,false);

   for(int i=0; i<n; i++){
        int x;
        cin>>x;
        used[x] = true;
   }

   for(int i=1; ;i++){
        if(used[i]!=true){
            cout<<i<<endl;
            break;
        }
   }
    
}