#include <iostream>

using std::cout;
using std::cin;
using std::endl;

int main() {
    int total_value {0};
    const int count {3};
    double average {0.0};
    int num_1 {0}, num_2 {0}, num_3 {0};
 
    cout << "Welcome to the average calculator!" << endl;
    cout << "==================================" << endl;
    cout<< "Enter three values separated by spaces: ";
 
    cin >> num_1 >> num_2 >> num_3;
 
    total_value = num_1 + num_2 + num_3;
    average = static_cast <double> (total_value) / count;
 
    cout << "\nThe total of the numbers is " << total_value << endl;
    cout << "\nThe average of the values is " << average << endl;
 
    return 0;
}
