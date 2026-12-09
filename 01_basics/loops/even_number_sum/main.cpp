#include <iostream>

int main() {
    int num {0};
    std::cout << "Enter a positive integer: ";
    std::cin >> num;
 
    int sum {0};
 
    for (int i {1} ; i <= num ; ++i) {
        if (i % 2 == 0) {
            sum += i;
        }
    }
 
    std::cout << sum;
 
    return 0;
}
