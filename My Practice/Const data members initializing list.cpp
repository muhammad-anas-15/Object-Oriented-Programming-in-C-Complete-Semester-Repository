#include <iostream>
using namespace std;
class A{
    const int a,b;
    public:
    A(int c, int d): a(c),b(d){// syntax for constant member initializer.
    }
    void display() {
        cout<<"Value of a: "<<a<<endl;
        cout<<"Value of b: "<<b<<endl;
    }
};
int main() {
   A a1(4,6);
   a1.display();
    return 0;
}