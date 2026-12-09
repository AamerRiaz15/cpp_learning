#include <iostream>

int factorial(int num);

int main() {
    int num {10};
    std::cout << factorial(num);
 
    return 0;
}

int factorial(int num) {
    if (num > 1) {
        return num * factorial(num - 1);
    } else {
        return 1;
    }
}
