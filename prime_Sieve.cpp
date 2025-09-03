#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
bool cmp(int a, int b) {
    return a > b;
}

const int N = 1e7 + 7;
vector<bool> isPrime(N,1);
vector<int> lp(N),hp(N);

int main() {
    fastio;
    
    int n;
    cin>>n;

    isPrime[0] = isPrime[1] = false;

    for(int i=2; i*i<=N; i++){
        if(isPrime[i]){
            lp[i] = hp[i] = i;
            for(int j = 2*i; j<N; j+=i){
                isPrime[j] = false;
                hp[j] = i;
                if(lp[j] == 0){
                    lp[j] = i;
                }
            }
        }
    }

    for(int i=0; i<n; i++){
        if(isPrime[i]) cout<<i<<endl;
    }

    cout<<lp[5]<<" "<<hp[5]<<endl;

    // Prime Factorization of a number;

    int num;
    cin>>num;
    vector<int>prime_factors;

    while(num>1){
        int prime_factor = hp[num];

        while(num%prime_factor == 0){
            num /= prime_factor;
            prime_factors.push_back(prime_factor);
        }
    }

    for(auto el : prime_factors){
        cout<<el<<" ";
    }
    
}