#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int ara[n];

    for(int i=0; i<n; i++){
        cin>>ara[i];
    }

    for(int i=0;  i<n; i++){
        int minIndex = i;
        for(int j=i+1; j<n; j++){
            if(ara[j]<ara[minIndex]){
                minIndex = j;
            }
        }
        swap(ara[i],ara[minIndex]);
    }

    // for(int i=0; i<n; i++){
    //     cout<<ara[i]<<endl;
    // }

    for(int element : ara){
        cout<<element<<endl;
    }
}