#include <iostream>

int main() {
    const int pound_value {100};
    const int fifty_pence_value {50};
    const int twenty_pence_value {20};
    const int ten_pence_value {10};
    const int five_pence_value {5};
    const int two_pence_value {2};
 
    std::cout << "Welcome to the Change Calculator!";
    std::cout << "\n================================";
 
    int balance {0}, num {0}, pound {0}, fifty_pence {0}, twenty_pence {0}, ten_pence {0}, five_pence {0},
    two_pence {0}, pence {0};
 
    std::cout << "\nEnter the amount of money to be converted: ";
    std::cin >> num;
 
    balance = num;
 
    pound = balance / pound_value;
    balance %= pound_value;

    fifty_pence = balance / fifty_pence_value;
    balance %= fifty_pence_value;

    twenty_pence = balance / twenty_pence_value;
    balance %= twenty_pence_value;

    ten_pence = balance / ten_pence_value;
    balance %= ten_pence_value;

    five_pence = balance / five_pence_value;
    balance %= five_pence_value;

    two_pence = balance / two_pence_value;
    balance %= two_pence_value;
 
    pence = balance;
 
    std::cout << "\nPound(s): " << pound;
    std::cout << "\nFifty pence: " << fifty_pence;
    std::cout << "\nTwenty pence: " << twenty_pence;
    std::cout << "\nTen pence: " << ten_pence;
    std::cout << "\nFive pence: " << five_pence;
    std::cout << "\nTwo pence: " << two_pence;
    std::cout << "\nPence: " << pence << std::endl;

    return 0;
}
