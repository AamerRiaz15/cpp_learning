#include <iostream>

void heal_player(int* heal_ptr);
void add_score(int* score_ptr);

int main() {
    int health{100};
    int score{500};
    int lives{5};
 
    int* heal_ptr{&health};
 
   std::cout << "Health before: " << health;
   heal_player(heal_ptr);
   std::cout << "Health after: " << health;
 
    int* score_ptr{&score};
 
    // std::cout << "Score before: " << score;
    // add_score(score_ptr);
    // std::cout << "Score after: " << score;
 
    return 0;
}

void heal_player(int* heal_ptr) {
    *heal_ptr += 20;
}

void add_score(int* score_ptr) {
    char choice{};
    std::cout << "Would you like to increase or decrease score (I/D)? ";
    std::cin >> choice;
 
    if (choice == 'I' || choice == 'i') {
        int score_to_increase{};
        std::cout << "How much would you like to increase by: ";
        std::cin >> score_to_increase;
        std::cout << "\n";
 
        *score_ptr += score_to_increase;
    } else if (choice == 'D' || choice == 'd') {
        int score_to_decrease{};
        std::cout << "How much would you like to decrease by: ";
        std::cin >> score_to_decrease;
        std::cout << "\n";
 
        *score_ptr -= score_to_decrease;
    } else {
        std::cout << "Invalid input." << "\n";
        return;
    }
}
