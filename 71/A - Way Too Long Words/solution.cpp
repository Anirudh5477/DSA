#include <iostream>
 
int main()
{
	int n{};
	std::cin >> n;
	for (int i = 0; i <= n;i++) {
		std::string str;
		std::cin >> str;
		if (str.length() > 10) {
			std::cout << str[0] << str.length() - 2 << str[str.length() - 1] << "
";
			
		}
		else {
			std::cout << str << "
";
		}
	}
}
 
 