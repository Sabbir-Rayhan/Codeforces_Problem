#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);


int main() {
    fastio;
    
    int t;
    cin>>t; 
    while(t--){
        ll n,k,sum=0;
        cin>>n>>k;
        multiset<int>s;

        for(int i=0; i<n; i++){
            ll x;
            cin>>x;
            s.insert(x);
        }

        
        while(k--){
            auto it = --s.end();
            ll value = *it;
            sum+=value;
            s.insert(value/2);
            s.erase(it);
        }
        cout<<sum<<endl;
    }   
}





// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int t;
//     cin>>t;
//     while(t--)
//     {
//         multiset<long long>bags;
//         int n,l,total_ct=0;
//         cin>>n>>l;
//         for(int i=0; i<n; i++)
//         {
//             long long x;
//             cin>>x;
//             bags.insert(x);
//         }

//         for(int i=0; i<l; i++)
//         {
//             auto last_it = (--bags.end());
//             int candy_ct=*last_it;
//             total_ct +=candy_ct;
//             bags.erase(last_it);
//             bags.insert((candy_ct)/2);
//         }
//         cout<<total_ct<<endl;
//     }

// }
