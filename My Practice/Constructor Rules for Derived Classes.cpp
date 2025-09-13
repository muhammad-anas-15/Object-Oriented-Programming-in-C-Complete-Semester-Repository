#include <iostream>
using namespace std;

// Base class
class Base {
public:
    Base() {
        cout << "Base constructor called" << endl;
    }

    ~Base() {
        cout << "Base destructor called" << endl;
    }
};

// Derived class inheriting from Base
class Derived : public Base {
public:
    Derived() {
        cout << "Derived constructor called" << endl;
    }

    ~Derived() {
        cout << "Derived destructor called" << endl;
    }
};

int main() {
    cout << "Creating a Derived object:" << endl;
    Derived derivedObj; // Creating an object of the Derived class

    cout << "\nDestroying the Derived object:" << endl;
    // The destructor of Derived will be called first, then the destructor of Base
    return 0;
}
