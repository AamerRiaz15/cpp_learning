#include <iostream>
#include <string>

int main() {
    int battery {0};
    std::cout << "Enter the battery percentage: ";
    std::cin >> battery;
 
    std::string terrain_type;
    std::cout << "\nEnter the terrain type (e.g. Rocky, Steep, Smooth): ";
    std::cin >> terrain_type;
 
    std::string mode;
 
    if (battery <= 30) {
        mode = "LOW POWER";
    } else if (terrain_type == "Smooth") {
        mode = "NORMAL";
    } else if (terrain_type == "Rocky") {
        mode = "SLOW";
    } else if (terrain_type == "Steep") {
        mode = "CRAWL";
    } else {
        mode = "UNKNOWN";
    }
 
    std::cout << "\nSelected mode: " << mode << std::endl;
 
    return 0;
}
