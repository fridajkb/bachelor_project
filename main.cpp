#include <iostream>  
#include "adverserial.h"
#include "adverserial.cpp"

int main() {          // entry point
    
    int n = std::pow(2,15); // n
    double gamma = 3; // gamma value

    Adverserial adverserial(n, gamma);
    std::list<double> result = adverserial.S(1);
    std::cout << "Size: " << result.size() << std::endl;

    std::cout << "s: " << adverserial.get_s() << std::endl;
    for (double value : result) {
        std::cout << value << std::endl;
    }
    return 0;
}