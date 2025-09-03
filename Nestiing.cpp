#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

int main() {
    fastio;
    
    map<pair<string,string>,vector<int>> m;

    int n;
    cin>>n;

    for(int i=0; i<n; i++){
        string fn,ln;
        int ct;
        cin>>fn>>ln>>ct;

        for(int j=0; j<ct; j++){
            int x;
            cin>>x;
            m[{fn,ln}].push_back(x);
        }
    }

    for(auto &element : m){
        auto &fullName = element.first;
        auto &list = element.second;

        cout<<fullName.first<<" "<<fullName.second<<" "<<list.size()<<endl;

        for(auto &num : list){
            cout<<num<<" ";
        }
        cout<<endl;
    }
    
}