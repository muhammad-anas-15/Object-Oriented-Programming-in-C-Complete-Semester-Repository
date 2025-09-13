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
   	static myobj obj1(x);// static scope dies when program ends. and it is called for only 1 time.
	}
int main() {
   myobj obj1(1),obj2(2),obj3(3);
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
Destructor 3
Destructor 2
Destructor 1
Destructor 4
*/