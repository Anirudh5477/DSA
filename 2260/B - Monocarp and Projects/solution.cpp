#include <iostream>
 
int main() {
	int t;
	std::cin >> t;
	for (int _ = 0; _ < t; _++) {
		int x;
		int y;
		long long k;
		std::cin >> x;
		std::cin >> y;
		std::cin >> k;
		int d = y - x;
		long long ans = 0;
		long long j = 0;
		while (j < k) {
			int mod = d % x;
			if (x > d) {
				break;
			}
			ans += mod;
			x += 1;
			j += 1;
		}
		ans += (k - j) * d;
		std::cout << ans << "
";
		
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
	}
}