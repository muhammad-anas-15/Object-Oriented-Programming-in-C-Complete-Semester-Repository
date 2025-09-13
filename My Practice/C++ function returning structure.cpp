#include <iostream>
using namespace std;

struct Data{
    int id;
    int clas;
};
Data input(Data d1)
{
    d1.id = 1234;
    d1.clas = 2;
    return d1;
}

int main() {
     Data d1,d2;
  
    d2 = input(d1); 
    cout<<d2.id<<endl;
    cout<<d2.clas<<endl;
    return 0;
}