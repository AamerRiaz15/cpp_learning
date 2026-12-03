#include <iostream>

int main() {
//    int num{0};
//    const int lower {10};
//    const int upper {20};
//
    std::cout << std::boolalpha;
//
//    std::cout << "Enter a number between 10 and 20: ";
//    std::cin >> num;
 
//    bool within_bounds {false};
 
//    within_bounds = (num > lower && num < upper);
//    std::cout << "The number " << num << " is between 10 and 20: " << within_bounds
//    << std::endl;


//    bool outside_bounds {false};
//
//    outside_bounds = (num < lower || num > upper);
//    std::cout << "The number " << num << " is outside " << lower << " and " << upper
//    << " : " << outside_bounds;

//    bool on_point {false};
//    on_point = (num == 10 || num == 20);
//    std::cout << "The number " << num << " is " << lower << " or " << upper << " : "
//    << on_point;

    bool wear_coat {false};
    int wind_speed {0};
    double temperature {0.0};
 
    const int wind_speed_for_coat {25};
    const double temperature_for_coat {45.0};
 
    std::cout << "Enter the windspeed: ";
    std::cin >> wind_speed;
 
    std::cout << "Enter the temperature: ";
    std::cin >> temperature;
 
//    wear_coat = (wind_speed > wind_speed_for_coat || temperature < temperature_for_coat);
//    Comparison using OR
//    std::cout << "Need for a coat: " << wear_coat;
 
    wear_coat = (wind_speed > wind_speed_for_coat && temperature < temperature_for_coat);
    std::cout << "Need for a coat: " << wear_coat;
 
    return 0;
}
