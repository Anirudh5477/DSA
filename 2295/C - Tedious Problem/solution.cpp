#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <cmath>
#include <numeric>
#include <utility>
 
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
		vector<long long> v(n);
		for (int j = 0; j < n; j++) {
			long long val;
			cin >> val;
			v[j] = val;
		}
 
		string ans(n,'-');
		ans[0] = '-';
 
		for (int k = 1; k < n; k++) {
			
 
			if (v[k] >= v[k - 1]) {
				ans[k] = '-';continue;
			}
			if (v[k] == 1 || x == 1) {
				if (v[k] * x >= v[k - 1]) { v[k] = v[k] * x; ans[k] = '*'; continue; }
				if (v[k] + x >= v[k - 1]) { v[k] = v[k] + x; ans[k] = '+'; continue; }
			}
			if (v[k] + x >= v[k - 1]) { v[k] = v[k] + x; ans[k] = '+'; continue; }
			if (v[k] * x >= v[k - 1]) { v[k] = v[k] * x; ans[k] = '*'; continue; }
			ans[0] = 'p';break;
 
 
		}
		if (ans[0] == 'p') { cout << -1 << "
"; }
		else {
			cout << ans << "
";
 
 
 
		}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	}
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
}