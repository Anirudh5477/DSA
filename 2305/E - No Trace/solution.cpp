#include <iostream>
#include <map>
#include <utility>
 
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
 
        map<pair<long long, bool>, long long> mp;
        mp[{0, false}] = 1;
 
        long long val = 0;
        bool turn = false;
        long long ans = 0;
 
        for (int i = 0; i < n; i++) {
            char let;
            cin >> let;
            if (let == 'T') {
                long long x;
                cin >> x;
                val += turn ? -x : x;
            }
            else {
                turn= not turn;
            }
 
            ans += mp[{val, turn}];
            mp[{val, turn}]++;
        }
 
        cout << ans << "
";
    }
    return 0;
}