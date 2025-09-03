#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
bool cmp(int a, int b) {
    return a > b;
}

const int N = 1e6 + 10;
vector<bool> isPrime(N,true);
vector<int>lp(N),hp(N);

int main() {
    fastio;
    
    // Prime Sieve

    isPrime[0] = isPrime[1] = false;

    for(int i=2; i*i<=N; i++){
        if(isPrime[i]){
            lp[i] = hp[i] = i;
            for(int j=2*i; j<=N; j+=i){
                isPrime[j] = false;
                hp[j] = i;
                if(lp[j] == 0){
                    lp[j] = i;
                }
            }
        }
    }

    int n;
    cin>>n;

    // for(int i=2; i<=n; i++){
    //     if(isPrime[i]){
    //         cout<<i<<endl;
    //     }
    // }

    // for(int i=1; i<n; i++){
    //     cout<<lp[i]<<" "<<hp[i]<<endl;
    // }

    

    // Prime Factorization

    int num;
    cin>>num;

    vector<int>Prime_factors;
    map<int,int>Factors;

    while(num>1){
        int factor = hp[num];
        while(num%factor == 0){
            num/=factor;
            Prime_factors.push_back(factor);
            Factors[factor]++;
        }
    }


    for(auto factor : Prime_factors){
        cout<<factor<<" ";
    }

    cout<<endl;

    for(auto factor : Factors){
        cout<<factor.first<<" "<<factor.second<<endl;
    }


    
}