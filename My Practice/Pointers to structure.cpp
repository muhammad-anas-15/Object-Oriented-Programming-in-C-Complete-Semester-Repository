#include <iostream>
using namespace std;
struct student{
    
    char name[10];
    int age;
    int clas;
    float percentage;
};

void input(student *S2)
{
    cout<<"Enter name: ";
    cin.getline((*S2).name,10);
    cout<<"Enter Age: ";
    cin>>(*S2).age;
    cout<<"Enter class: ";
    cin>>(*S2).clas;
    cout<<"Enter Percentage: ";
    cin>>(*S2).percentage;
}
void output(student *S2)
{
    cout<<"Name: "<<S2->name<<endl;
   cout<<"Class: "<<S2->clas<<endl;
   cout<<"Age: "<<S2->age<<endl;
   cout<<"Percentage: "<<S2->percentage<<endl;
}
int main() {
   student S1,S3;
   input(&S1);
   output(&S1);

    return 0;
}