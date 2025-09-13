#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    const string name;
    int age;

public:
    // Constructor with initializer list to initialize const member
    Person(const string& n, int a) : name(n), age(a) {}

    void display() const {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
    // Initializing a constant object of the Person class
    const Person john("John", 30);

    // Accessing and displaying the constant object
    john.display();

    return 0;
}
