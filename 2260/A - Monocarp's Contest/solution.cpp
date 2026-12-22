#include <iostream>
 
int main() {
	int t;
 
	std::cin >> t;
	for (int i = 0; i < t; i++) {
		int n0 = 0;
		int n1 = 0;
		int a1;
		int n;
		int ai;
		int an;
		std::cin >> n;
		std::cin >> a1;
		for (int j = 1; j < n - 1; j++) {
			std::cin >> ai;
			if (ai == 0) {
				n0 += 1;
			}
			else {
				n1 += 1;
			}
		}
		std::cin >> an;
		if (a1 == 0 and an == 0) {
			std::cout << 0 << "
";
		}
		else if (n0 == 0) {
			std::cout << -1 << "
";
		}
		else if ((a1 == 0 || an == 0) and (n0 > 0)) {
			std::cout << 1 << "
";
 
		}
		else if (n0 > 1) {
			std::cout << 2 << "
";
		}
		else {
			std::cout << -1 << "
";
		}
		
 
	}
}