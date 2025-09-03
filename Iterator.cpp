#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

int main() {
    fastio;
    
    vector<int>v;
    int n;
    cin>>n;
    
    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        v.push_back(x);
    }

    for(auto it = v.begin(); it!=v.end(); ++it){
        cout<<*it<<endl;
    }

    map<int,string> m;
    m[0] = "abd";
    m.insert({2,"mahee"});

    for(auto element : m){
        cout<<element.first<<" "<<element.second<<endl;
    }

    auto it = m.find(24); // O(log(n))
    if(it == m.end()){
        cout<<"Not Found";
    }else{
        cout<<it->first<<" "<<it->second<<endl; 
    }
    
}


// Declaring iteraotor

// Container :: iterator it
// For Example,
// vector<int> :: iterator it