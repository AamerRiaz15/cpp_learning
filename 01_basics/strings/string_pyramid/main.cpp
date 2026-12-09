#include <iostream>
#include <string>

int main() {
    std::string user_input {};
    std::cout << "Enter: ";
    std::cin >> user_input;
 
    int len = user_input.length();

    for (int i = 0 ; i < len ; ++i) {
        for (int s = 0 ; s < len - i - 1 ; ++s)
            std::cout << " ";
        for (int j = 0 ; j <= i ; ++j)
            std::cout << user_input[j];
        for (int j = i - 1 ; j >= 0 ; --j)
            std::cout << user_input[j];
        std::cout << "\n";
    }
 
    return 0;
}
