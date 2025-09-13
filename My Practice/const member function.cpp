#include <iostream>
using namespace std;
class A{
    int a;
    public:
    A(int c){
        a = c;
    }
    int display() const{// const function only read or return value can't modify.
        return a;
    }
};
int main() {
   A a1(4);
   int i = a1.display();
   cout<<"value of a: "<<i<<endl;   
    return 0;
}