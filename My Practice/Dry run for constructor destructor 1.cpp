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
int main() {
   myobj obj1(1),obj2(2),obj3(3);

    return 0;
}