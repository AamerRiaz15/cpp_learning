#include <iostream>
#include <string>

int main() {
    int num {0};
    std::cout << "Enter a number: ";
    std::cin >> num;
 
    std::string result = (num > 0) ? "Positive"
                         : (num == 0) ? "Zero"
                         : "Negative";
 
    std::cout << "Number: " << result;
 
    return 0;
}
