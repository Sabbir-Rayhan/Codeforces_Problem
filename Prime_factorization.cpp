#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

int main() {
    fastio;
    
    int n;
    cin >> n;

    // Sieve of Eratosthenes to mark primes up to n
    vector<bool> isPrime(n+1, true);
    isPrime[0] = isPrime[1] = false;

    for (int i = 2; i * i <= n; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= n; j += i) {
                isPrime[j] = false;
            }
        }
    }

    cout << "Primes up to " << n << ":\n";
    for (int i = 2; i <= n; i++) {
        if (isPrime[i]) cout << i << " ";
    }
    cout << endl;

    // Prime factorization
    int num;
    cin >> num;
    unordered_map<int,int> countPrime;

    int temp = num;
    for (int i = 2; i * i <= temp; i++) {
        while (num % i == 0) {
            countPrime[i]++;
            num /= i;
        }
    }

    // If num is >1, it's a prime itself
    if (num > 1) {
        countPrime[num]++;
    }

    cout << "Prime factorization of " << temp << ":\n";
    for (auto &p : countPrime) {
        cout << p.first << "^" << p.second << endl;
    }

    return 0;
}
