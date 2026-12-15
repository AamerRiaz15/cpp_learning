#include <iostream>

class Base {
private:
    int value;
public:
    void display() const {
        std::cout << value << "\n";
    }

    Base() {
        std::cout << "Base constructor called.\n";
    }
    Base(int x) 
        : value{x} {
            std::cout << "Base single arg constructor called.\n";
    }
   Base(const Base &other) 
       : value{other.value} {
           std::cout << "Copy constructor called.\n"; 
   }
   Base &operator=(const Base &other) {
    if (this==&other)
        return *this;
    value = other.value;
    return *this;
   }
   ~Base() {
    std::cout << "Base destructor called.\n";
   }
};

class Derived : public Base {
private:
    int doubled_value;
public:
    Derived() {
        std::cout << "Derived default constructor called.\n";
    }
    Derived(int x) 
        :Base{x}, doubled_value{x} {
            std::cout << "Derived single arg constructor called.\n";
    }
    Derived(const Derived &other) 
        : Base(other), doubled_value{other.doubled_value} {
            std::cout << "Derived copy constructor called.\n";
    }
    Derived &operator=(const Derived &other) {
        if (this==&other)
            return *this;
        Base::operator=(other);
        doubled_value = other.doubled_value;
        return *this;
    }
    ~Derived() {
        std::cout << "Derived destructor called.\n";
    }
};

int main() {
    //Base a{5};
    Derived b{10};
    Derived c{20};

    b.display();
    c.display();

    return 0;
}

