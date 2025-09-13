// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

struct Employee{
    int age;
    char name[10];
};
int main() {
    
    Employee E[2];
    E[0] = {20,"Anas"};
    cout<<"Employee 1:"<<endl;
    cout<<E[0].age<<endl;
    cout<<E[0].name<<endl;
    cout<<"\n\n";  
    E[1] = {24,"Ali"};
    cout<<"Employee 2:"<<endl;
    cout<<E[1].age<<endl;
    cout<<E[1].name<<endl; 
     cout<<"\n\n";
    Employee *ptr;
    ptr = &E[0];
    cout<<(*ptr).age<<endl;
    cout<<ptr->age<<endl;
    cout<<ptr->name<<endl;
    return 0;
}