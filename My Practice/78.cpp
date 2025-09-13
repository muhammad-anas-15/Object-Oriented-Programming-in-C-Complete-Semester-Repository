#include<iostream>
#include<string>
using namespace std;

class Boat {
protected:
    float boatLength;

public:
    Boat(float length) : boatLength(length) {}

    void swim() {
        cout << "I am swimming" << endl;
    }
};

class Plane {
protected:
    float maxAltitude;

public:
    Plane(float altitude) : maxAltitude(altitude) {}

    void fly() {
        cout << "I am flying" << endl;
    }
};

class Skimmer : protected Boat, protected Plane {
private:
    string name;
    int numPassengers;

public:
    Skimmer(float length, float altitude, string n, int passengers)
        : Boat(length), Plane(altitude), name(n), numPassengers(passengers) {}

    void display() {
        cout << "Skimmer name: " << name << endl;
        cout << "Length: " << boatLength << " feet" << endl;
        cout << "Maximum Altitude: " << maxAltitude << " feet" << endl;
        cout << "Number of Passengers: " << numPassengers << endl;
    }

    void swimAndFly() {
        cout << "Skimmer " << name << " is performing swim and fly operations." << endl;
        swim(); // Calling swim() from Boat class
        fly();  // Calling fly() from Plane class
    }
};

int main() {
    Skimmer skimmer(10.5, 15000, "Seasky", 6);
    skimmer.display();
    skimmer.swimAndFly();
    return 0;
}
