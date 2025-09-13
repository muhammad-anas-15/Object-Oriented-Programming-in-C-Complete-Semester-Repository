#include <iostream>
using namespace std;

// Base class
class Base {
private:
    int baseValue;

public:
    // Parameterized constructor
    Base(int value) : baseValue(value) {
        cout << "Base constructor called with value: " << baseValue << endl;
    }

    // Getter method
    int getBaseValue() {
        return baseValue;
    }

    // Destructor
    ~Base() {
        cout << "Base destructor called" << endl;
    }
};

// Derived class inheriting from Base
class Derived : public Base {
private:
    int derivedValue;

public:
    // Parameterized constructor
    Derived(int baseValue, int value) : Base(baseValue), derivedValue(value) {
        cout << "Derived constructor called with value: " << derivedValue << endl;
    }

    // Getter method
    int getDerivedValue() {
        return derivedValue;
    }

    // Destructor
    ~Derived() {
        cout << "Derived destructor called" << endl;
    }
};

int main() {
    cout << "Creating a Derived object:" << endl;
    Derived derivedObj(10, 20); // Creating an object of the Derived class with values 10 and 20

    cout << "\nBase value: " << derivedObj.getBaseValue() << endl;
    cout << "Derived value: " << derivedObj.getDerivedValue() << endl;

    cout << "\nDestroying the Derived object:" << endl;

    return 0;
}
