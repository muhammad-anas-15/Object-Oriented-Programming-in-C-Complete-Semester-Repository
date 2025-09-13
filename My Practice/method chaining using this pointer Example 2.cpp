#include <iostream>
using namespace std;
class MyClass {
public:
    MyClass& setX(int value) {
        x = value;
        return *this; // Return a reference to the modified object
    }

    MyClass& setY(int value) {
        y = value;
        return *this;
    }

    void print() const {
        cout << "x: " << x << ", y: " << y << std::endl;
    }

private:
    int x;
    int y;
};

int main() {
    MyClass obj;
    obj.setX(10).setY(20).print(); // Method chaining
    return 0;
}
