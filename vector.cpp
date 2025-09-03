#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

void printVector(vector<int> &v){
    cout<<"Size :"<<v.size()<<endl;
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

// int main() {
//     fastio;
    
//     vector<pair<int,int>> v;
//     int n;
//     cin>>n;

//     for(int i=0; i<n; i++){
//         int x,y;
//         cin>>x>>y;
//         v.push_back({x,y});
//     }

//     printVector(v);

// }


// vector of vector

int main(){
    vector<vector<int>> v;

    int n;
    cin>>n;

    for(int i=0; i<n; i++){
        int num;
        cin>>num;
        //v.push_back(vector<int>());
        vector<int>temp;
        for(int j=0; j<num; j++){
            int x;
            cin>>x;
            temp.push_back(x);
        }
        v.push_back(temp);
    }

    for(int i=0; i<v.size(); i++){
        printVector(v[i]);
    }
}


