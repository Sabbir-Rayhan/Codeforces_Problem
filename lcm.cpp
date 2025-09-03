#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a, long long b) {
    while (b != 0) {
        long long temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

long long lcm(long long a, long long b) {
    return (a / gcd(a, b)) * b; // divide first to prevent overflow
}

int main() {
    long long a, b;
    cin >> a >> b;
    cout<<"GCD: "<<gcd(a,b)<<endl;
    cout << "LCM: " << lcm(a, b) << endl;
}
