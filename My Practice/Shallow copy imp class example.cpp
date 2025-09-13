#include <iostream>
#include <cstring>
using namespace std;

class name {
public:
    name(const char* = ""); // default constructor
    name(const name&); // copy constructor
    ~name(); // destructor
    void display() const;
private:
    char* ptr; // pointer to name
    int length; // length of name including null char
};

name::name(const char* name_ptr) {
    length = strlen(name_ptr); // get name length
    ptr = new char[length + 1]; // dynamically allocate
    strcpy(ptr, name_ptr); // copy name into new space
}

name::name(const name& other) {
    length = other.length;
    ptr = new char[length + 1];
    strcpy(ptr, other.ptr);
}

name::~name() {
    delete[] ptr; // delete dynamically allocated memory
}

void name::display() const {
    cout << ptr << endl; // display stored name
}

int main() {
    name smith("Sue Smith"); // one argument constructor
    name clone(smith); // using copy constructor
    clone.display();
    return 0;
}
