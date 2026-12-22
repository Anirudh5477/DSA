#include <iostream>
#include <string>
 
int main()
{
    int t;
    std::cin >> t;
    for (int i = 0; i < t; i++) {
        int n, k;
        std::cin >> n >> k;
 
        std::string nhoj;
        std::cin >> nhoj;
 
        int ans = 0; 
        int farms = n / k;
 
        for (int j = 0; j < farms; j++) {
            int zeroinfarm = 0;
 
            for (int w = 0; w < k; w++) {
       
                if (nhoj[j * k + w] == '0') {
                    zeroinfarm++;
                    break;
                }
            }
 
     
            if (zeroinfarm == 0) {
                ans++;
            }
        }
        std::cout << ans << "
"; 
    }
 
    return 0;
}