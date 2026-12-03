#include <iostream>

using std::cout;
using std::cin;
using std::endl;

int main() {
    int array_1 [5] {1, 2, 3, 4, 5};
    cout << "The first item in the array is " << array_1[0];
 
    array_1[0] = 234;
    cout << "\n\nThe first item is now " << array_1[0] << endl;
 
    return 0;
}
