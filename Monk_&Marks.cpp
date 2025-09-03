// https://www.hackerearth.com/problem/algorithm/the-monk-and-class-marks/?fbclid=IwAR09BMLG-1NhqDlVQq0KIzSr8ZTgqrbJmdfnsXc7KnDiphgX5UmbFLoEYjE

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

int main() {
    fastio;
    
    map<int,multiset<string>> m;
    int n;
    cin>>n;

    for(int i=0; i<n; i++){
        string name;
        int marks;

        cin>>name>>marks;

        m[marks].insert(name);
    }

    auto it = --m.end();

    while(true){
        auto &students = (*it).second;
        auto marks = (*it).first;

        for(auto student : students){
            cout<<student<<" "<<marks<<endl;
        }

        if(it == m.begin()) break;
        it--;
    }
}