#include <iostream>
using namespace std;

struct info{
    int age;
    char name[20];
};

struct Data{
    int id;
    int clas;
    info information;
};
int main() {
    
    Data d1;
    d1.id = 1234;
    d1.clas = 2;
    d1.information.age = 20;
    //d1.information.name = "Anas"; 
    
    cout<<d1.id<<endl;
    cout<<d1.clas<<endl;
    cout<<d1.information.age<<endl;
    
    return 0;
}