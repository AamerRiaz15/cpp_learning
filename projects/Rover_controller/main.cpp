#include <iostream>
#include <cctype>

int enter_program();
void print_menu();
char get_key();

int main() {
    std::cout << "Welcome to control the rover:\n";
    
    int choice = enter_program();
    if (choice==0) {
        std::cout << "Program ending.\n";
        return 0; // Should I use a function to validate user input instead or returning 0.
    }

    char user_choice{};
    do {
        print_menu();
        user_choice = get_key();
        switch(user_choice) {
            case 'w':
                std::cout << "Rover moved forward.\n";
                break;
            case 'a':
                std::cout << "Rover moved left.\n";
                break;
            case 's':
                std::cout << "Rover moved backwards.\n";
                break;
            case 'd':
                std::cout << "Rover moved right.\n";
                break;
            case 'q':
                std::cout << "Program ending. Goodbye.\n";
                break;
            default:
                std::cout << "'" << user_choice << "' is not a valid command. Please try again.\n";
                break; 
        }
    } while(user_choice != 'q');

    return 0;
}

int enter_program() {
    int choice{0};
    do {
        std::cout << "Press 1 to enter the program or press 0 to exit.\n";
        std::cin >> choice;
    } while(choice != 0 && choice != 1);
    return choice;
}

void print_menu() {
    std::cout << "W - Forward" << "\n"
              << "A - Left" << "\n"
              << "S - Back" << "\n"
              << "D - Right" << "\n"
              << "Q - Quit" << "\n";
}

char get_key() {
    char key{};
    std::cout << "Press the keys to move the rover or press Q to quit.\n";
    std::cin >> key;   
    char lower_key = std::tolower(key);
    return lower_key; 
}
