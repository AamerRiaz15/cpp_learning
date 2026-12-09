#include <iostream>
#include <ctime>
#include <cstdlib>
#include <string>

char get_random_char();
std::string generate_random_password(int password_length);

int main() {
    srand(time(nullptr));

    int password_length {};
    std::cout << "Enter the password length: \n";
    std::cin >> password_length;
 
    std::cout << "Random password: " << generate_random_password(password_length);
 
    return 0;
}

char get_random_char() {
    const std::string chars =
    "abcdefghijklmnopqrstuvwxyz"
    "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
    "0123456789"
    "!@#$%^&*()";
 
    int index = rand() % chars.size();
 
    return chars[index];
}

std::string generate_random_password(int password_length) {
    std::string empty_password = "";
 
    for (int i = 0; i < password_length; ++i) {
        empty_password += get_random_char();
    }
 
    return empty_password;
}

