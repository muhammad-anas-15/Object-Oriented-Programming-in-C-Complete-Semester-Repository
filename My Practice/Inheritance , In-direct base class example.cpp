#include <iostream>
using namespace std;

// Base class
class Animal {
public:
    void eat() {
        cout << "Animal eats" << endl;
    }
};

// Intermediate class inheriting from Animal
class Mammal : public Animal {
public:
    void breathe() {
        cout << "Mammal breathes" << endl;
    }
};

// Derived class inheriting from Mammal (indirectly inherits Animal)
class Dog : public Mammal {
public:
    void bark() {
        cout << "Dog barks" << endl;
    }
};

int main() {
    Dog myDog;
    myDog.eat();      // Accessing function from Animal
    myDog.breathe();  // Accessing function from Mammal
    myDog.bark();     // Accessing function from Dog

    return 0;
}
