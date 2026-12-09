#include <iostream>

int main() {
    int num1 {0};
    int num2 {0};
    std::cout << "Enter a number: ";
    std::cin >> num1;
    std::cout << "\nEnter another number: ";
    std::cin >> num2;
 
    char operator1 {};
    std::cout << "\nChoose an operator e.g (+ - / % *): ";
    std::cin >> operator1;
 
    switch (operator1) {
        case '+': {
            int addition_calculation {0};
            addition_calculation = num1 + num2;
            std::cout << "Result: " << addition_calculation;
            break;
        }
        case '-': {
            int subtraction_calculation {0};
            subtraction_calculation = num1 - num2;
            std::cout << "Result: " << subtraction_calculation;
            break;
        }
        case '/': {
            double division_calculation {0.0};
 
            if (num2 == 0) {
                std::cout << "Error: Division by zero was attempted!";
            } else {
                division_calculation = static_cast<double>(num1) / num2;
                std::cout << "Result: " << division_calculation;
            }
            break;
        }
        case '%': {
            int modulus_calculation {0};
 
            if (num2 == 0) {
                std::cout << "Error: Division by zero attempted!";
            } else {
                modulus_calculation = num1 % num2;
                std::cout << "Result: " << modulus_calculation;
 
            }
            break;
        }
        case '*': {
            int multiplication_calculation {0};
            multiplication_calculation = num1 * num2;
            std::cout << "Result: " << multiplication_calculation;
            break;
        }
        default:
            std::cout << "Illegal operator selected!";
            break;
        }
 
    return 0;
}
