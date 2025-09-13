#include<iostream>
#include<string>
using namespace std;

class student{
	public:
	string name;
	int age;

	void display();
	
	student(string n, int d)
	{
		name = n;
		age  = d;
	
	}
	~student()
	{
		cout<<"Destructor called!";
	}
};
void student::display(){
	    cout<<"name: "<<name<<endl;
		cout<<"Age: "<<age<<endl;
		
}
int main()
{

	student S1("Abc",5);
	student S3 = S1;
	S1.display();
	S3.display();
	

}