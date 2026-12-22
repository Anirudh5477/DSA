#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
 
        if (m == 1) {
            long long max_val = a[0];
            for (int i = 1; i < n; i++) {
                max_val = max(max_val, a[i]);
            }
 
            cout << max_val << "
";
            continue;
        }
 
 
        vector<long long> smallest;
        long long current_sum = 0;
 
        for (int i = 0; i < m - 1; i++) {
            smallest.push_back(a[i]);
            current_sum += a[i];
        }
 
 
        sort(smallest.begin(), smallest.end());
 
        long long max_score = -9e18;
 
        for (int k = m - 1; k < n; k++) {
            long long score = (long long)m * a[k] - current_sum;
            max_score = max(max_score, score);
 
 
            if (a[k] < smallest.back()) {
                current_sum -= smallest.back();
                current_sum += a[k];
 
                smallest.pop_back();
 
                auto it = upper_bound(smallest.begin(), smallest.end(), a[k]);
                smallest.insert(it, a[k]);
            }
        }
 
        cout << max_score << "
";
    }
}