#include <iostream>
using namespace std;
struct Book{
    char name[20];
    int pages;
    double price;
};
void Input(struct Book *B1)
{
    cout<<"Enter book name:" ;
    cin.getline(B1->name,20);
    cout<<"Enter book pages: ";
    cin>>B1->pages;
    cout<<"Enter book prixe: ";
    cin>>B1->price;
}
void display(struct Book *B1)
{
    cout<<"Book Name: "<<B1->name<<endl;
    cout<<"Book Pages: "<<B1->pages<<endl;
    cout<<"Book Price: "<<B1->price<<endl;
    cout<<"\n\n";
}

int main() {
   
   Book B1,B2;
   Input(&B1);
   display(&B1);
   Input(&B2);
   display(&B2);
   

    return 0;
}