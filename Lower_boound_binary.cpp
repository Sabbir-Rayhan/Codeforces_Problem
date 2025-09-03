#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

bool cmp(int a, int b) {
    return a > b;
}

int lb(vector<int>&v,int element){
    int low = 0, high = v.size() - 1;

    while (high - low > 1) {
        int mid = low + (high-low)/2;
        if(element<v[mid]){
            high = mid - 1;
        }else low = mid;
    }

    if(v[low] >= element) return low;
    else if(v[high]>=element) return high;
    return -1;
}



int ub(vector<int>&v,int element){
    int low = 0, high = v.size() - 1;

    while (high - low > 1) {
        int mid = low + (high-low)/2;
        if(v[mid] <= element){
            low = mid + 1;
        }else high = mid;
    }

    if(v[low] > element) return low;
    else if(v[high] > element) return high;
    return -1;
}

int main() {
    fastio;
    
    int n;
    cin >> n;
    vector<int> v(n);

    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    sort(v.begin(), v.end());
    int element;
    cin>>element;

    int index = lb(v,element);
    int up = ub(v,element);

    cout<<index<<" "<<v[index]<<endl;
    cout<<up<<" "<<v[up]<<endl;

}
