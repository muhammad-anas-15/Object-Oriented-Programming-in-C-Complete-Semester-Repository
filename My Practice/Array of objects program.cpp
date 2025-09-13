#include<iostream>
#include<string>
using namespace std;

class student{
	private:
		string name;
		int age;
		
	public:	
	  void getter()
	  {
	  	cout<<"Enter name: ";
	  	getline(cin,name);
	  	cout<<"Enter age: ";
	  	cin>>age;
	  	cin.ignore();
	  }
//	  void setter(string n, int a)
//	  {
//	  	name = n;
//	  	age = a;
//	  }
	  void display();
};
void student::display(){
	cout<<"Student name: "<<name<<endl;;
	cout<<"Student age: "<<age<<endl;
}
int main()
{
	student s1[4];
	for(int i=0; i<4; i++){
		s1[i].getter();
		cout<<"\n";
	}
	cout<<endl<<"\n";
	for(int i=0; i<4; i++){
		s1[i].display();
		cout<<"\n";
	}
	
}