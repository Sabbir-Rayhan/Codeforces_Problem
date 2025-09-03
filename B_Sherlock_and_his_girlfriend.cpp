#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
bool cmp(int a, int b) {
    return a > b;
}

const int N = 1e6 + 7;
vector<bool> isPrime(N,1);

int main() {
    fastio;
    
    isPrime[0] = isPrime[1] = false;

    for(int i=2; i*i<=N; i++){
        if(isPrime[i]){
            for(int j = 2*i; j<N; j+=i){
                isPrime[j] = false;
            }
        }
    }

    int n;
    cin>>n;

    if(n==1){
        cout << 1 << "\n1\n";
        return 0;
    }

    cout<<(n==2?1:2)<<endl;
    for(int i=2; i<=n+1; i++ ){
        cout<<(isPrime[i]? 1 : 2)<<" ";
    }
    cout<<endl;
    
}