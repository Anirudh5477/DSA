#include <iostream>
 
int main() {
	int n;
	std::string str;
	std::string vowels = "aeiouyAEIOUY";
	std::cin >> str;
	for (char c : str) {
		if (vowels.find(c) == std::string::npos) {
			std::cout << '.' << static_cast<char>(std::tolower(c));
		}
			
 
			
 
	}
	std::cout << "
";
	return 0;
}