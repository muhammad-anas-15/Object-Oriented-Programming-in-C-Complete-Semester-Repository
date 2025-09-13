#include <iostream>
using namespace std;
struct student{
    
    char name[10];
    int age;
    int clas;
    float percentage;
};

student input(student S2)
{
    cout<<"Enter name: ";
    cin.getline(S2.name,10);
    cout<<"Enter Age: ";
    cin>>S2.age;
    cout<<"Enter class: ";
    cin>>S2.clas;
    cout<<"Enter Percentage: ";
    cin>>S2.percentage;
    return S2;
}
int main() {
   student S1,S3;
   S3 = input(S1);
   cout<<"Name: "<<S3.name<<endl;
   cout<<"Class: "<<S3.clas<<endl;
   cout<<"Age: "<<S3.age<<endl;
   cout<<"Percentage: "<<S3.percentage<<endl;

    return 0;
}