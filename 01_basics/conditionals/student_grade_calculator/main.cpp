#include <iostream>

int main() {
    std::cout << "Welcome to the grade calculator!";
    std::cout << "\n===============================";
 
    int score {};
    std::cout << "\nEnter your score: ";
    std::cin >> score;
 
    if (score <= 100 && score >= 0) {
        char letter_grade {};
 
        if (score >= 90)
            letter_grade = 'A';
        else if (score >= 80)
            letter_grade = 'B';
        else if (score >= 70)
            letter_grade = 'C';
        else if (score >= 60)
            letter_grade = 'D';
        else
            letter_grade = 'F';
 
        std::cout << "Grade: " << letter_grade;
 
        if (letter_grade == 'F')
            std::cout << "\nFail: You must try this class again";
        else
            std::cout << "\nCongrats!";

    } else {
        std::cout <<  "\nValue: " << score << " not in range";
    }
 
    return 0;
}
