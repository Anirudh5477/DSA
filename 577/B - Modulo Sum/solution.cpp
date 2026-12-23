#include <iostream>
#include <vector>
using namespace std;
int main() {
	int n, m;
	cin >> n >> m;
	bool found = false;
	if (n >= m) { found = true; }
	else {
		vector<bool> dp(m);
		for (int i = 0; i < n; i++) {
			int val;
			cin >> val;
			val = val % m;
			vector<int> reachable;
			for (int j = 0; j < m; j++) {
				if (dp[j]) reachable.push_back((j + val) % m);
			}
			for (int k : reachable) { dp[k] = true; }
			dp[val] = true;
			if (dp[0]) { found = true; break; }
 
		}
	
	
	
	}
	if (found) cout << "YES";
	else cout << "NO";
 
 
 
 
 
 
 
 
}