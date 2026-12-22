#include <iostream>
#include <string>
#include <algorithm>
 
int main() {
	int n;
	std::cin >> n;
	for (int i = 0; i < n; i++) {
		std::string str;
		std::cin >> str;
 
		int s_0 = std::count(str.begin(), str.end(), '0');
		int s_1 = std::count(str.begin(), str.end(), '1');
		int t_0 = s_0;
		int t_1 = s_1;
		int cost{ 0 };
		for (int j = 0; j < str.length() + 1;j++) {
			if (s_0 == t_1 && s_1 == t_0) {
				std::cout << cost << "
";
				break;
 
			}
			if (str[str.length() - j - 1] == '0') {
				s_0 -= 1;
			}
			else if (str[str.length() - j - 1] == '1') {
				s_1 -= 1;
			}
			if (t_0 > s_1) {
				t_0 -= 1;
				cost += 1;
			}
			else if (t_1 > s_0) {
				t_1 -= 1;
				cost += 1;
			}
		}	
	}
}