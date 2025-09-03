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
        int n,m;
        cin>>n>>m;

        string x,s;
        cin>>x>>s;

        int count = 0,flag = 0;

        while(x.size()<s.size()){
            x += x;
            count++;
        }

        for (int extra = 0; extra < 2; extra++) {
            for (int i = 0; i < x.size(); i++) {
                if (i + s.size() <= x.size() && x.substr(i, s.size()) == s) {
                    flag = 1;
                    break;
                }
            }
            if (flag) break;
            x += x;
            count++;
        }

        cout<<(flag==1 ? count : -1)<<endl;
    }
    
}