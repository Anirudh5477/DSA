#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>
 
using namespace std;
 
vector<long long> getPrimeFactors(long long n) {
    vector<long long> primes;
    for (long long i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            primes.push_back(i);
            while (n % i == 0) n /= i;
        }
    }
    if (n > 1) primes.push_back(n);
    return primes;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        long long a, b;
        cin >> a >> b;
 
        if (a == b) {
            cout << -1 << '
';
            continue;
        }
 
        long long g = gcd(a, b);
        long long mini = 2e9;
 
       
        for (long long p : getPrimeFactors(a/g)) {
            long long cur = p;
            while (g % cur == 0) {
                cur *= p;
            }
            mini = min(mini, cur);
        }
 
 
        for (long long p : getPrimeFactors(b/g)) {
            long long cur = p;
            while (g % cur == 0) {
                cur *= p;
            }
            mini = min(mini, cur);
        }
 
        cout << mini << '
';
    }
    return 0;
}