#include<bits/stdc++.h>
using namespace std;

int sum(int n, int ara[]){
    if(n<0) return 0;

    return sum(n-1,ara) + ara[n];
}

int digit_sum(int n){
    if(n<=0) return 0;
    return n%10 + digit_sum(n/10);
}

int main(){
    int n,m;
    cin>>n>>m;
    int ara[n];

    for(int i=0; i<n; i++){
        cin>>ara[i];
    }

    cout<<sum(n-1,ara)<<endl;
    cout<<digit_sum(m)<<endl;
}