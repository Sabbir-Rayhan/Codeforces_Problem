//https://leetcode.com/problems/check-if-the-sentence-is-pangram/

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

bool checkIfPangram(string sentence) {
    set<char>s;
    for(auto &ch : sentence){
        s.insert(ch);
    }

    return s.size() == 26;
}

int main() {
    fastio;
    
    string s;
    cin>>s;

    cout<<checkIfPangram(s)<<endl;
    
}