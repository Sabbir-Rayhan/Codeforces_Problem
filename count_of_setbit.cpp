#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio                   \
    ios::sync_with_stdio(false); \
    cin.tie(0);                  \
    cout.tie(0);
bool cmp(int a, int b)
{
    return a > b;
}

void printBinary(int n){
    for(int i=7; i>=0; --i){
        cout<<((n>>i) & 1);
    }
    cout<<endl;
}

int countSetBits(int n)
{
    int count = 0;
    while (n > 0)
    {
        count += (n & 1);
        n >>= 1; //  << by itself just calculates a shifted value (doesn’t change the variable).
        //   <<= is an update operation that stores the result back into the variable.
    }
    return count;
}

bool isPowerOfTwo(int n){
    return n>0 && ((n & (n-1)) == 0);
}

int main()
{
    fastio;

    int n;
    cin >> n;
    cout << countSetBits(n) << endl;

    if(isPowerOfTwo(n)) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;

    // set a bit ( 0001001)

    printBinary(9);

}