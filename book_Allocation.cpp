// https://www.geeksforgeeks.org/problems/allocate-minimum-number-of-pages0937/1


#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

vector<int>v;

bool isValid(int mid,int k){
    int stdct = 1;
    int sum = 0;
    for(auto &value : v){
        if((sum+value)<=mid){
            sum+=value;
        }else{
            stdct++;
            if(stdct>k || value>mid) return false;
            else sum = value;
        }
    }
    return true;
}

int main() {
    fastio;
    
    int n,k;
    cin>>n>>k;
    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        v.push_back(x);
    }


    int left = *max_element(v.begin(),v.end());
    int right = accumulate(v.begin(),v.end(),0);
    int ans = -1;

    if(k>v.size()){
        cout<<ans<<endl;
        return 0;
    }

    while(left<=right){
        int mid = (left+right)/2;
        
        if(isValid(mid,k)){
            ans = mid;
            right = mid-1;
        }else left = mid+1;
    }

    cout<<ans<<endl;
    
}