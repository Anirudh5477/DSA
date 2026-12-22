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
	bool ans = false;
	int n;
	cin >> n;
	vector<int> a(n);
	for (int _ = 0; _ < n; _++) {
		cin >> a[_];
	}
	for (int b = 0; b < (1 << n); b++) {
		long long sum = 0;
		for (int i = 0; i < n; i++) {
			int bit = b & (1 << i);
			if (bit) sum += a[i];
			else sum -= a[i];
 
		}
		if (sum % 360 == 0) {
			ans = true;break;
		}
	}
	if (ans) cout << "YES";
	else cout << "NO";
}