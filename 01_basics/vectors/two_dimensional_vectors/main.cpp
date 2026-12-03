#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector <int> vector_1;
    vector <int> vector_2;
 
    vector_1.push_back(10);
    vector_1.push_back(20);
 
    cout << "Vector 1:\n" << endl;
    cout << vector_1.at(0) << endl;
    cout << vector_1.at(1) << endl;
    cout << "Size: " << vector_1.size() << endl << endl;
 
    vector_2.push_back(100);
    vector_2.push_back(200);
 
    cout << "Vector 2:\n";
    cout << vector_2.at(0) << endl;
    cout << vector_2.at(1) << endl;
    cout << "Size: " << vector_2.size() << endl << endl;
 
    vector <vector<int>> vector_2d;
 
    vector_2d.push_back(vector_1);
    vector_2d.push_back(vector_2);

    cout << "2D vector:\n" << endl;
    cout << vector_2d.at(0).at(0) << " " << vector_2d.at(0).at(1) << endl;
    cout << vector_2d.at(1).at(0) << " " << vector_2d.at(1).at(1) << endl;
    cout << "Size: " << vector_2d.size() << endl;
 
    vector_2d[0].push_back(30);
 
    return 0;
}
