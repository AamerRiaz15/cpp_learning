#include <iostream>

void test();

int g {0};

int main() {
    std::cout << "Global g variable: " << g << "\n";
 
    int g {100};
    std::cout << "g in main(): " << g << "\n";
 
    {
        int g {200};
        std::cout << "g in inner block in main(): " << g << "\n";
    }
    std::cout << "-----------Caling test() 3 times-----------\n";
 
    test();
    test();
    test();

    std::cout << "-----------Back in main()-----------\n";
    std::cout << "Global g (using ::g) = " << ::g << "\n";
 
    return 0;
}

void test() {
    int x {0};
    static int count {0};
 
    std::cout << "test() - x local: " << x << "\n"
              << "count static() =  " << count << "\n";
 
    count++;
}
