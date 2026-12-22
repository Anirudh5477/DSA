#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int n;
        long long x;
        cin >> n;
        cin >> x;
 
        long long cmax = 0;
        long long sum_end = 0;   
        long long sum_start = 0; 
 
        for (int i = 0; i < n; i++) {
            long long val;
            cin >> val;
 
            cmax = max(cmax, val);
            sum_end += cmax;
            sum_start += max(cmax, x);
 
            long long cs = x + sum_start;
            long long ce = sum_end + max(cmax, x);
 
            cout << max(ce, cs) << (i + 1 == n ? '
' : ' ');
        }
    }
    return 0;
}