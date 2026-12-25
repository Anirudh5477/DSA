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
		int n, m;
		cin >> n >> m;
		map <int, string> mp;
		string s;
		bool ans = true;
		for (int i = 0; i <  n; i++) {
			cin >> s;
			int cnt = std::count(s.begin(), s.end(), '#');
			if (mp[cnt] == "") {mp[cnt] = s;}
			else if (mp[cnt] != s) { ans = false; }
		}
		if (not (mp.size() == 1)) {
			for (auto it = mp.begin(); std::next(it) != mp.end(); ++it){
				auto nextIt = std::next(it);	
				if (not ans) break;
				for (int j = 0; j < std::size(it->second); j++) {
					if ((it->second)[j] == '#' && (nextIt->second)[j] == '.') {
						ans = false;break;
					}
 
 
				}
			}
		}
		if (ans) cout << "YES" << "
";
		else cout << "NO" << "
";
 
 
 
 
 
	}
}