#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
bool cmp(int a, int b) {
    return a > b;
}

vector< vector<int> > subsets;

void subsetGen(vector<int> &subset, int i,vector<int>&nums){
    if(i == nums.size()){
        subsets.push_back(subset);
        return;
    }

    // ith element not in subset
    subsetGen(subset,i+1,nums);

    // ith element in subset

    subset.push_back(nums[i]);
    subsetGen(subset , i+1, nums);
    subset.pop_back();
}

int main() {
    fastio;
    
    int n;
    cin>>n;
    vector<int>nums(n);

    for(int i=0; i<n; i++){
        cin>>nums[i];
    }

    vector<int>empty;

    subsetGen(empty,0,nums);

    for(auto subset : subsets){
        for(auto element : subset){
            cout<<element<<" ";
        }
        cout<<endl;
    }
    
}