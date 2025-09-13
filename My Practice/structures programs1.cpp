#include <iostream>
using namespace std;

struct Employee{
    char name[50];
    int age;
    double salary;
    
void input()
{
    cout<<"Enter Empolyee name: ";
    cin.getline(name,50);
    cout<<"Enter Age: ";
    cin>>age;
    cout<<"Enter Salary: ";
    cin>>salary;
    cout<<"\n\n";
}
void display()
{
    cout<<"Detail of Employee";
    cout<<"Empolyee name: "<<name<<endl;
    cout<<"Age: "<<age<<endl;
    cout<<"Salary: "<<salary<<endl;
}

};
int main() {
    Employee Emp;
    Emp.input();
    Emp.display();
    

    return 0;
}