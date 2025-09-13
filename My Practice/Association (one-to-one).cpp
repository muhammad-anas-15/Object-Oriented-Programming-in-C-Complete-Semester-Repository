#include <iostream>
#include <string>

using namespace std;

// Address class representing a student's address
class Address {
private:
    string city;
    string state;
    string country;
public:
    Address(const string& city, const string& state, const string& country)
        : city(city), state(state), country(country) {}

    // Getter methods for private members
    string getCity() const {
        return city;
    }

    string getState() const {
        return state;
    }

    string getCountry() const {
        return country;
    }
};

// Student class representing a student
class Student {
private:
    string name;
    int age;
    Address* address; // One-to-one association with Address class
public:
    Student(const string& name, int age, Address* addr)
        : name(name), age(age), address(addr) {}

    // Method to get student's address
    Address* getAddress() const {
        return address;
    }

    void displayInfo() const {
        cout << "Name: " << name << ", Age: " << age << endl;
        cout << "Address: " << address->getCity() << ", " << address->getState() << ", " << address->getCountry() << endl;
    }
};

int main() {
    // Create an Address object
    Address* addr = new Address("Cityville", "Stateville", "Countryland");

    // Create a Student object and associate it with the Address object
    Student student("John", 20, addr);

    // Display student information including address
    student.displayInfo();

    // Clean up dynamically allocated memory
    delete addr;

    return 0;
}
