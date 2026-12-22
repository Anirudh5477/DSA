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
		vector<int> nums;
		for (int i = 0; i < n; i++) {
			int z;
			cin >> z;
			nums.push_back(z);
		}
		sort(nums.begin(), nums.end());
		int ans = -1;
		for (auto i : nums) {
			if (i % 3 == 0 || (i - 1) % 3 == 0) {
				ans = i;
				break;
 
 
			}
 
		}
		cout << ans << "
";
 
 
 
 
	}
}