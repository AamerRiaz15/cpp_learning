#include <iostream>

using std::cout;
using std::cin;
using std::endl;

int main() {
    int array_2d [3][2] {
        {1, 2},
        {2, 3},
        {1, 4}
    };
 
    cout << array_2d[0][1] << endl;
 
    return 0;
}
