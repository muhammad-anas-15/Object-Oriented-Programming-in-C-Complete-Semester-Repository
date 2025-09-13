/*
Q) What is purpose of using getter/setter over ordinary functions?

  this : operator is used to differentiate between both variables of single name
*/

#include<iostream>
#include<string>
using namespace std;

class student{
	public:
	string name;
	int age;
	void input()
	{
		cout<<"Enter value of name: ";
		getline(cin,name);
		cout<<"Enter age: ";
		cin>>age;
	}
	
	void setname(string name)
	{
		this->name = name; //
	}
	string getname()
	{
		return this->name;
	}
	void display();
	
	student()
	{
		name = "Sara";
		age  = 23;
		cout<<name<<endl;
    	cout<<age<<endl;
	}
};
void student::display(){
	    cout<<"name: "<<name<<endl;
		cout<<"Age: "<<age<<endl;
		
}
int main()
{
//	student S1;
//	S1.input();
//	S1.display();
//	
//	S1.setname("A");
//	S1.display();
	
	student S1();
	
//	S1.name = "Ali";
//	S1.age = 9;
//	
//	cout<<S1.name<<endl;
//	cout<<S1.age<<endl;
}