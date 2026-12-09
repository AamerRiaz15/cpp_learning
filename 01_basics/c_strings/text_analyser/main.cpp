#include <iostream>

int main() {
    char text[100];
    std::cout << "Enter a line of text: ";
    std::cin.getline(text, 100);
 
    int string_length {};
    int number_of_vowels {};
    int number_of_digits {};
    int number_of_spaces {};
    bool found {false};
 
    for (int i = 0; text[i] != '\0'; ++i) {
        char c = text[i];
        string_length += 1;
 
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'
        || c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            number_of_vowels += 1;
        }
 
        if (c >= '0' && c <= '9') {
            number_of_digits += 1;
        }

        if (c == ' ') {
            number_of_spaces += 1;
        }
 
        if (text[i] == 'Y' || text[i] == 'y') {
            if (text[i+1] != '\0') {
                if (text[i+1] == 'E' || text[i+1] == 'e') {
                    if (text[i+2] != '\0') {
                        if (text[i+2] == 'S' || text[i+2] == 's') {
                            found = true;
                        }
                    }
                }
            }
        }
    }
 
    std::cout << "\nString length: " << string_length;
    std::cout << "\nNumber of vowels: " << number_of_vowels;
    std::cout << "\nNumber of digits: " << number_of_digits;
    std::cout << "\nNumber of spaces: " << number_of_spaces;
    std::cout << std::boolalpha << "\nFound Yes: " << found;
 
    return 0;
}
