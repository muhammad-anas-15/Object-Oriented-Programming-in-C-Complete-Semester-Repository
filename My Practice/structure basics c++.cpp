#include<iostream>
using namespace std;
#include<string>

struct Employee{
	string name;
	int Age;
	double Salary;
	
	void input(string n, int a, double s)
	{
		name = n;
		Age = a;
		Salary = s;
		
	}
	void output()
	{
		cout<<"Name: "<<name<<endl;
		cout<<"Age: "<<Age<<endl;
		cout<<"Salary: "<<Salary<<endl;
	}
};
int main()
{
	Employee Emp;
	
	Emp.input("Anas",19,4000);
	Emp.output();
//	Employee E1,E2;
//	E1.name = "Ali";
//	E1.Age  =30;
//	E1.Salary = 50000;
//	
//	E2.name ="Abdullah";
//	E2.Age  =35;
//	E2.Salary = 150000;
//	
//	cout<<"Employee 1 Name: "<<E1.name<<endl;
//	cout<<"Employee 1 Age: "<<E1.Age<<endl;
//	cout<<"Employee 1 Salary: "<<E1.Salary<<endl;
//	
//	cout<<"\n\n";
//	
//	cout<<"Employee 2 Name: "<<E2.name<<endl;
//	cout<<"Employee 2 Age: "<<E2.Age<<endl;
//	cout<<"Employee 2 Salary: "<<E2.Salary<<endl;
	
}