#include <iostream>
using namespace std;

class Fm{
    private:
      int a;
      int b;
    public:  
    Fm(){
        int a = 0, b = 0;
    }
    Fm(int c, int d){
        a = c;
        b = d;
    }

   /*
     If we don't write this part of code there would be no error in code b/c
     the compiler provide us default copy constructor.
   */
    //Fm(Fm &obj)
    //{
     //cout<<"Copy Constructor Called!!!";
      //  a = obj.a;
        //b = obj.b;
    //}
    void display(){
        cout<<"Value of a is:"<<a<<endl;
        cout<<"Value of b is:"<<b<<endl;
    }
    };
int main() {
     Fm F1;
     F1.display();
     Fm F2(4, 5);
     F2.display();
     Fm F3 = F2; // copy constructor invoked.// other method is Fm F3(F2). but it would not invoked if F3 = F2 b/c F3 is already made.
     F3.display();
    return 0;
}
