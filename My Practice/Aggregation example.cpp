#include<iostream>
using namespace std;

class Teacher{
	private:
		string name;
		int age;
	public:
	    Teacher(string n , int a):name(n),age(a){}	
	    void display(){
	    	cout<<"Name: "<<name<<endl;
	    	cout<<"Age: "<<age<<endl;
		}
};
class Employee{
	private:
		int ID;
		Teacher *T;
	public:
	    Employee(int i, Teacher *t):T(t),ID(i){}
			
		void display(){
			T->display();
			cout<<"ID: "<<ID<<endl;
		}	
};
int main(){
	Teacher T1("Hamza",30);
	Employee E1(345, &T1);
	E1.display();
}