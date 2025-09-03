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
    
    // your code here
    int t;
    cin>>t;
    
    while(t--){
        int n,H,M;
        cin>>n>>H>>M;

        int curTime = H*60 + M;
        int min_wait = INT_MAX;

        for(int i=0; i<n; i++){
            int x,y;
            cin>>x>>y;

            int alarm_time = x*60 + y;
            int wait_time;

            if(alarm_time >= curTime){
                wait_time = alarm_time - curTime;
            }else{
                wait_time = (24*60 - curTime) + alarm_time;
            }

            min_wait = min(min_wait,wait_time);
        }

        cout<<min_wait/60<<" "<<min_wait%60<<endl;
    }
    
}