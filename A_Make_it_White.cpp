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
        string s;
        cin>>n>>s;
        int init = -1,final =0;
        //cout<<s<<endl;
        for(int i=0; i<s.size(); i++){
            if(s[i] == 'B'){
                if(init<0){
                    init = i;
                    final = i;
                }else{
                    final = i;
                }
            }
        }

            cout<<final-init+1<<endl;
    }
    
}