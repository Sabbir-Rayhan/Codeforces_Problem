// #include <bits/stdc++.h>
// using namespace std;

// #define ll long long
// #define endl '\n'
// #define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
// bool cmp(int a, int b) {
//     return a > b;
// }

// int main() {
//     fastio;
    
//     int n;
//     cin>>n;

//     // wanna remove duplicate and print the single One.
//     // 9
//     // 1 2 2 1 3 4 6 4 3
//     vector<int>v(n);
//     for(int i=0; i<n; i++){
//         cin>>v[i];
//     }

//     set<int>s;

//     for(auto element : v){
//         if(s.find(element) != s.end()){
//             s.erase(element);
//         }else s.insert(element);
//     }

//     for(auto uni : s){
//         cout<<uni<<endl;
//     }
    
// }


//// Using Map

// #include <bits/stdc++.h>
// using namespace std;

// #define ll long long
// #define endl '\n'
// #define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
// bool cmp(int a, int b) {
//     return a > b;
// }

// int main() {
//     fastio;
    
//     int n;
//     cin>>n;

//     vector<int>v(n);

//     for(int i=0; i<n;  i++){
//         cin>>v[i];
//     }

//     unordered_map<int,int>freq;

//     for(auto x : v){
//         freq[x]++;
//     }

//     for(auto [key,value] : freq){
//         if(value == 1) cout<<key<<endl;
//     }
    
// }


// // Another Approach  (Using bits. Time complexity O(n), space complexity O(1))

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
    
    int n,ans=0;
    cin>>n;

    vector<int>v(n);

    for(int i=0; i<n; i++){
        cin>>v[i];
        ans ^= v[i];
    }

    cout<<ans<<endl;
}