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
    
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        int mx = 0;
        int track = 0;

        for(int i=0; i<n; i++){
            int x,y;
            cin>>x>>y;

            if(x<=10){
                if(y>mx){
                    track = i;
                    mx = y;
                }
            }
        }

        cout<<track+1<<endl;
    }
    
}