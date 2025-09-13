#include<iostream>
using namespace std;

class Person{
	string name;
	int age;
	public:
		Person()
		{
			name = "ni";
			age = 8;
		}
		friend ostream &operator<<(ostream &output,Person &p);
		friend istream &operator>>(istream &intput,Person &p);		
};
 ostream &operator<<(ostream &output,Person &p)
 {
 	output<< "What the fuck!" <<endl;
 	output<< "Who are "<<p.name<<" and your name "<<p.age<<endl;
 	return output;
 }
 
 istream &operator>>(istream &intput,Person &p)
 {
 	intput>> p.name>>p.age;
 	return intput;
 }
 
int main()
{
	Person P1;
	cin>>P1;
	cout<<P1;
}