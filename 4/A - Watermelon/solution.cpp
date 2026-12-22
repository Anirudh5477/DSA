#include <iostream>
#include <cmath>
int main(){
    double n{0};
    std::cin >> n;
    if (n == 2){
        std::cout << "NO";
    }
    else if (std::fmod(n,2) == 0){
        std::cout << "YES";
    }
    else{
        std::cout << "NO";
    }
}