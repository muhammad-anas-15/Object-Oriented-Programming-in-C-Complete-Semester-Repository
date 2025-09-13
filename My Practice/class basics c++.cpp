#include<iostream>
using namespace std;
#include<string.h>
class Persons{
	int ID;
	string name;
	double phone_number;
	string address;
	string email;
	
	public:
		void input()
		{
			cout<<"Enter Unique ID: ";
			cin>>ID;
			cout<<"Enter name: ";
			cin>>name;
			cout<<"Enter phone number: ";
			cin>>phone_number;
			cout<<"Enter address: ";
			cin>>address;
			cout<<"Enter email: ";
			cin>>email;
		}
		void show()
		{
			cout<<ID<<endl;
			cout<<name<<endl;
			cout<<phone_number<<endl;
			cout<<address<<endl;
			cout<<email<<endl;
		}
	
};

int main()
{
	Persons p1,p2,p3;
	cout<<"Enter contact: ";
	p1.input();
	p1.show();
	cout<<"\n";
	cout<<"Enter contact: ";
	p1.input();
	p1.show();
	cout<<"\n";
	cout<<"Enter contact: ";
	p1.input();
	p1.show();
}