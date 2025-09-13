#include <iostream>
using namespace std;
class myobj{
    int a;
    public:
    myobj(int x){
        a =x;
        cout<<"Constructor "<<a<<endl;
    }
    ~myobj(){
        cout<<"Destructor "<<a<<endl;
    }
    
};
void myfun(int x)
    {
   	myobj obj1(x);// when function scope ends destructor called.
	}
int main() {
   myobj obj1(1),obj2(2),obj3(3);//when compiler reach the curly brace at end then destructor called.
   myfun(4);
   myfun(5);
    return 0;
}
/*
Output:
Constructor 1
Constructor 2
Constructor 3
Constructor 4
Destructor 4
Constructor 5
Destructor 5
Destructor 3
Destructor 2
Destructor 1
*/