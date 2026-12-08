int main() {
    const int pound_value {100};
    const int fifty_pence_value {50};
    const int twenty_pence_value {20};
    const int ten_pence_value {10};
    const int five_pence_value {5};
    const int two_pence_value {2};
    const int pence_value {1};
 
    std::cout << "Welcome to the change converter!" << std::endl;
    std::cout << "================================" << std::endl;
 
    int num {0};
    int balance {}, pound {}, fifty_pence {}, twenty_pence {}, ten_pence {}, five_pence {},
    two_pence {}, pence {};
 
    std::cout << "Enter the amount of pennies: ";
    std::cin >> num;
 
    balance = num;
 
    pound = num / pound_value;
    balance -= pound * pound_value;
 
    fifty_pence = balance / fifty_pence_value;
    balance -=  fifty_pence * fifty_pence_value;
 
    twenty_pence = balance / twenty_pence_value;
    balance -= twenty_pence * twenty_pence_value;
 
    ten_pence = balance / ten_pence_value;
    balance -= ten_pence * ten_pence_value;
 
    five_pence = balance / five_pence_value;
    balance -= five_pence * five_pence_value;
 
    two_pence = balance / two_pence_value;
    balance -= two_pence * two_pence_value;
 
    pence = balance / pence_value;
    balance -= pence * pence_value;
 
    std::cout << "Amount given:" << std::endl;
    std::cout << "Pound(s): " << pound << std::endl;
    std::cout << "Fifty pence: " << fifty_pence << std::endl;
    std::cout << "Twenty pence: " << twenty_pence << std::endl;
    std::cout << "Ten pence: " << ten_pence << std::endl;
    std::cout << "Five pence: " << five_pence << std::endl;
    std::cout << "Two pence: " << two_pence << std::endl;
    std::cout << "Pennies: " << pence << std::endl;
 
    return 0;
}
