#include<iostream>
using namespace std;

class Address{
	private:
		string city;
		string state;
	public:
		Address(string city, string state):city(city), state(state){}
};
class Person{
	private:
		string name;
	    Address ad;
	public:
	    Person(string city, string state, string name):ad(city, state),name(name){} 
};
class Student: public Person{
	private:
		double GPA;
	public:
	    Student(string city, string state, string name , double GPA):Person(city,state,name),GPA(GPA){}
};
int main(){
	Student S1("Punjab" ,"Lahore", "Ali" ,3.14);
}