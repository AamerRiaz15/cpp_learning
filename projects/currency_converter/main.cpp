#include <iostream>
#include <iomanip>

using std::cout;
using std::cin;
using std::endl;
using std::fixed;
using std::setprecision;

int main() {
    const double rupee_per_pound{0.0027};
 
    cout << "Welcome to the PKR to GBP converter!" << endl;
    cout << "Enter the amount of PKR that you would like to convert: ";
 
    double pakistani_rupees {0.0};
    double british_pounds {0.0};
 
    cin >> pakistani_rupees;
 
    british_pounds = pakistani_rupees * rupee_per_pound;

    cout << fixed << setprecision(2);

    cout << pakistani_rupees << " rupee(s) is " << british_pounds << " pound(s)!" << endl;

    return 0;
}
