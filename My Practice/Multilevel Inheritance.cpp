#include <iostream>
using namespace std;

class Base {
public:
    virtual void show() {
        cout << "Base class" << endl;
    }
};

class Derived1 : public Base {
public:
    void show() {
       Base::show();	
       cout << "Derived1 class" << endl;
    }
};

class Derived2 : public Derived1 {
public:
    void show(){
    	Derived1::show();
       cout << "Derived2 class" << endl;
    }
};

int main() {
    Base *ptr;

    Derived1 d1;
    Derived2 d2;

    ptr = &d1;
    ptr->show(); // Output: Derived1 class

    ptr = &d2;
    ptr->show(); // Output: Derived2 class

    return 0;
}
