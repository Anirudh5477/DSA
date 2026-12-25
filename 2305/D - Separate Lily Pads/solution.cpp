#include <iostream>
#include <vector>
#include <string>
#include <algorithm> // sort, max, min, lower_bound, etc.
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <deque>
#include <stack>
#include <cmath>
#include <numeric>   // accumulate, gcd, lcm
#include <utility>   // pair
 
using namespace std;
 
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin >> t;
	while (t--) {
		int n;
		cin >> n;
		map <long long, long long> mp;
		for (int i = 0; i < n; i++) {
			long long a;
			cin >> a;
			mp[a] += 1;
		}
		long long ans = 0;
		for (auto [a, no] : mp) {
			if (no == 1) continue;
			if (a == (1LL << 30)) { ans += no * (no - 1) / 2;continue; }
			mp[a + (a & -a)] += no - 1; ans += no - 1;
		}
		cout << ans << "
";
 
 
	
	
	
	
	}
 
 
 
 
 
 
 
 
 
 
}