#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

bool should_i_swap(pair<int,int>a,pair<int,int>b){
    // if(a.first != b.first){
    //     return a.first>b.first;
    // }

    // return a.second<b.second;

    return a>b;
}

int main() {
    fastio;
    
    vector<pair<int,int>>v;

    int n;
    cin>>n;

    for(int i=0; i<n; i++){
        int x,y;
        cin>>x>>y;
        v.push_back({x,y});
    }

    // Sorting

    // for(int i=0;  i<n; i++){
    //     for(int j = i; j<n; j++){
    //         if(should_i_swap(v[i],v[j])){
    //             swap(v[i],v[j]);
    //         }
    //     }
    // }

    // The default sort function works in reverse. It's says us ," Agar tumhe swap karna hain toh false return /kardo.  matlob opposite hain Normal case se."

    sort(v.begin(),v.end(),should_i_swap);

    for(auto &element : v){
        cout<<element.first<<" "<<element.second<<endl;
    }
    
}