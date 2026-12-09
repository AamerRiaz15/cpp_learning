#include <iostream>

int main() {
    std::cout << "City of Rochdale Traffic System";
    std::cout << "\n===============================";
 
    enum traffic_light {red = 0, amber = 1, green = 2};
    int user_input {};
    std::cout << "\nEnter a traffic light (0=Red, 1=Yellow, 2=Green): ";
    std::cin >>  user_input;
 
    if (user_input < 0 || user_input > 2) {
        std::cout << "Invalid range!";
        return 0;
    }
 
    traffic_light light = static_cast <traffic_light> (user_input);
 
    switch (light) {
        case red:
            std::cout << "STOP";
            break;
        case amber:
            std::cout << "GET READY";
            break;
        case green:
            std::cout << "GO";
            break;
        default:
            std::cout << "Something went wrong!";
            break;
    }
 
    return 0;
}
