#include <iostream>
#include <vector>

int main() {
    char choice {};
    std::vector<int> numbers {};
 
    do {
        std::cout <<
        "======================\n"
        "        Menu\n"
        "======================\n"
        "P - Print numbers\n"
        "A - Add a number\n"
        "M - Display the mean of the numbers\n"
        "S - Display the smallest number\n"
        "L - Display the largest number\n"
        "Q - Quit\n"
        "\n"
        "Enter your choice: ";
 
        std::cin >> choice;
 
        switch (choice) {
            case 'P':
            case 'p': {
                if (numbers.empty()) {
                    std::cout << "[] - The list is empty\n\n";
                } else {
                    std::cout << "[ ";
                    for (int n : numbers) {
                        std::cout << n << "  ";
                    }
                    std::cout << "]\n\n";
                }
                break;
            }
            case 'A':
            case 'a': {
                int num_to_add {};
 
                std::cout << "Enter a number to add to the list: \n";
                std::cin >> num_to_add;
                numbers.push_back(num_to_add);
                std::cout << "You have added: \n" << num_to_add << "\n\n";
                break;
            }
            case 'M':
            case 'm': {
                if (numbers.empty()) {
                    std::cout << "Unable to calculate the mean - no data\n\n";
                } else {
                    int total {};
 
                    for (int n : numbers) {
                        total += n;
                    }
                    std::cout << "Mean: "
                    << static_cast<double>(total) / numbers.size() << "\n\n";
                }
                break;
            }
            case 'S':
            case 's': {
                if (numbers.empty()) {
                    std::cout << "[] - The list is empty\n";
                    std::cout << "Unable to decide the smallest number\n\n";
                    break;
                } else {
                int smallest_number = numbers.at(0);
                for (int n : numbers) {
                    if (n < smallest_number) {
                        smallest_number = n;
                    }
                }
                std::cout << "Smallest number: " << smallest_number << "\n\n";
                }
                break;
            }
            case 'L':
            case 'l': {
                if(numbers.empty()) {
                    std::cout << "[] - The list is empty\n";
                    std::cout << "Unable to decide the largest number\n\n";
                } else {
                    int largest_number = numbers.at(0);
 
                    for (int n : numbers) {
                        if (n > largest_number) {
                            largest_number = n;
                        }
                    }
                    std::cout << "Largest number: " << largest_number << "\n\n";
                }
                break;
            }
            case 'Q':
            case 'q':
                std::cout << "Goodbye\n";
                break;
            default:
                std::cout << "Unknown selection - please try again!\n\n";
                break;
        }
    } while (choice != 'Q' && choice != 'q');
 
    return 0;
}
