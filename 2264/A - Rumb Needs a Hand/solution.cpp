#include <iostream>
#include <vector>
 
int main() {
    int t;
    std::cin >> t;
 
    while (t--) {
        int n;
        std::cin >> n;
 
        std::vector<int> err;
 
 
        for (int i = 1; i <= n; i++) {
            int x;
            std::cin >> x;
 
 
            if (x != i) {
                err.push_back(x);
            }
        }
 
        bool possible = true;
 
        for (int i = 1; i < err.size(); i++) {
            if (err[i] > err[i - 1]) {
                possible = false;
                break;
            }
        }
 
        if (possible) {
            std::cout << "YES
";
        }
        else {
            std::cout << "NO
";
        }
    }
 
    
}