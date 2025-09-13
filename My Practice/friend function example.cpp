#include<iostream>
using namespace std;

class Person{
	private:
		string name;
	    string address;
	public:
	    Person(string name, string address):name(name),address(address){}
		friend void display(Person &);
};
  void display(Person &P){
			cout<<"Name: "<<P.name<<endl;
			cout<<"Address :"<<P.address<<endl;
		} 
int main(){
	Person P1("Ali", "Peshawer");
	display(P1);
}		