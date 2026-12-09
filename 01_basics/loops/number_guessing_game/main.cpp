#include <iostream>

int main() {
    int secret_number {9};
    int user_input {0};
 
    std::cout << "Welcome to the number guesing game!\n";
    std::cout << "Guess the secret number!\n";
    std::cout << "Enter your guess: \n";
    std::cin >> user_input;
 
    bool done {false};
 
    while (!done) {
        if (user_input != secret_number) {
            std::cout << "Wrong!\n";
            std::cout << "Enter a number: ";
            std::cin >> user_input;
        } else {
            std::cout << "Good job!";
            done = true;
        }
    }
  return 0;
}
