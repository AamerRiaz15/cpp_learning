#include <iostream>
#include <string>

int main() {
    int battery_percentage {0};
    std::cout << "Enter the battery percentage: ";
    std::cin >> battery_percentage;
 
    std::string terrain_type;
    std::cout << "Enter the terrain type (e.g. Rocky, Steep, Smooth): ";
    std::cin >> terrain_type;
 
    std::string mode;
 
    mode = (battery_percentage <= 30) ? "LOW POWER"
    : (terrain_type == "Smooth") ? "NORMAL"
    : (terrain_type == "Steep") ? "CRAWL"
    : (terrain_type == "Rocky") ? "SLOW" : "UNKNOWN";
 
    std::cout << "Selected mode: " << mode << std::endl;
 
    return 0;
}
