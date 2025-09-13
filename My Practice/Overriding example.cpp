#include <iostream>
using namespace std;

// Base class
class Base {
public:
    void display() {
        cout << "Display function in Base class" << endl;
    }
};

// Derived class overriding display() method
class Derived : public Base {
public:
    void display() {
        cout << "Display function in Derived class" << endl;
    }
};

int main() {
    Derived derivedObj;
    derivedObj.display(); // Calls display() method of Derived class

    return 0;
}
