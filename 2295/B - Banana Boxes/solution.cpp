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
		cin >> n;
		priority_queue<pair<int, int>> max_pq;
		int prev_pos = 0;
		for (int i = 0; i < n; i++) {
			
 
			int val; 
			cin >> val;
			max_pq.push({ val, i });
		}
		long long ans = 0;
		int curr_pos;
		while(!max_pq.empty()) {
			curr_pos = max_pq.top().second;
			max_pq.pop();
			ans += abs(curr_pos - prev_pos);
			prev_pos = curr_pos;
		}
		cout << ans << "
";
	
	
	
	
	
	
	
	
	}
 
 
 
 
 
 
}