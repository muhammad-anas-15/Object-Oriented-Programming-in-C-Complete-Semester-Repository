#include <iostream>
using namespace std;

// Base class
class Base {
public:
    void display() {
        cout << "Display function in Base class" << endl;
    }
};

// Derived class inheriting from Base class explicitly
class Derived : public Base {
public:
    void show() {
        cout << "Show function in Derived class" << endl;
    }
};

int main() {
    Derived derivedObj;
    derivedObj.display(); // Accessing Base class function through Derived object
    derivedObj.show();    // Accessing Derived class function

    return 0;
}
