#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
long long m = 998244353;
 
long long power(long long base, long long exp) {
    long long res = 1;
    base %= m;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % m;
        base = (base * base) % m;
        exp /= 2;
    }
    return res;
}
 
long long modInverse(long long n) {
    return power(n, m - 2);
}
long long factorial(int n, long long m) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact = (fact * i) % m;
    }
    return fact;
}
 
int main() {
 
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> arr(n); 
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
 
 
        std::sort(arr.rbegin(), arr.rend());
 
        vector<long long> cdf;
        cdf.push_back(arr[0]);
        for (int i = 1; i < n; i++) {
            cdf.push_back(cdf[i - 1] + arr[i]);
        }
 
 
        long long fact = factorial(n - 1, m);
        long long ans = 0;
 
        for (long long j = 1; j < n; j++) {
            long long a = (fact * modInverse(j)) % m;
            long long b = (cdf[j - 1] - (j * arr[j])) % m;
 
 
            long long current_val = (a * b) % m;
            ans = (ans + current_val) % m;
        }
 
        std::cout << ans << "
";
    
    
    
    
    
    
    
    }
}