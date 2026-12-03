#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<int> vec {1, 3, 4, 5, 6};
    vec.at(0) = 123;
    vec.push_back(254);
 
    cout << vec.at(0) << endl;
    cout << vec.at(5) << endl;
 
    return 0;
}
