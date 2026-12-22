#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
 
int main()
{
    int t;
    std::cin >> t;
    for (int i = 0; i < t; i++) {
        int n;
        std::cin >> n;
        std::vector<int> odd;
        std::vector<int> even_even;
        std::vector<int> even_odd;
        for (int _ = 0; _ < n;_++) {
            int num;
            std::cin >> num;
            if (num % 2 != 0) {
                odd.push_back(num);
 
            }
            else if ((num / 2) % 2 == 0) {
                even_even.push_back(num);
 
            }
            else {
                even_odd.push_back(num);
            }
        }
        std::cout << std::max({ odd.size(), even_even.size(), even_odd.size() }) << "
";
    }
}