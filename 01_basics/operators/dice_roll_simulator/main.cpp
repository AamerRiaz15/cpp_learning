#include <iostream>
#include <cmath>
 
int main() {
    int random_number {};
    size_t count {10};
    int min {1};
    int max {6};
 
    std::cout << "rand max on my machine is: " << RAND_MAX << "\n";
    srand(time(nullptr));
 
    for (size_t i {1} ; i <= count ; ++i) {
        random_number = rand() % max + min;
        std::cout << random_number << " ";
    }
 
    std::cout << std::endl;
 
    return 0;
}
