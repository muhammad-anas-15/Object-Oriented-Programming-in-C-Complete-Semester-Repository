#include<iostream>
#include<cstring> // Include this header for strlen and strcpy
using namespace std;

class A {
private:
    char *ptr;
public:
    A(char* name_ptr = " ");
    A(const char *name_ptr) {
        int length = strlen(name_ptr);
        ptr = new char[length + 1];
        strcpy(ptr, name_ptr);
    }
    A(const A &name) {
        int length = strlen(name.ptr);
        ptr = new char[length + 1];
        strcpy(ptr, name.ptr);
    }
    ~A() { // Destructor to deallocate memory
        delete[] ptr;
    }
    void display() {
        cout << ptr << endl;
    }
};

int main() {
    A A1("Anas");
    A A2(A1);
    A1.display();
    A2.display();
    return 0;
}
