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
#include <bitset>
 
using namespace std;
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
 
	int n, k;
	cin >> n >> k;
	vector<bitset<501>> dp(k+1);
	dp[0][0] = 1;
	for (int i = 0; i < n; i++) {
		int coin;
		cin >> coin;
		for (int j = k - coin; j>=0; --j){
			dp[j + coin] |= dp[j];
			dp[j + coin] |= (dp[j] << coin);
		}
 
 
	}
	cout << dp[k].count() << "
";
	for (int i = 0; i < 501; ++i) {
		if (dp[k][i]) cout << i << " ";
 
	}
}