#include<iostream>
using namespace std;

class Account{
	private:
		int accountID;
		int initbalance;
		
	public:
		Account(int accountID, int initbalance):accountID(accountID),initbalance(initbalance){}
		
		void SetData(int accountID, int initbalance)
		{
			this->accountID = accountID;
			this->initbalance = initbalance;
		}
		void display(){
			cout<<"Account ID: "<<accountID<<endl;
			cout<<"Balance: "<<initbalance<<endl;
			}
};
class Employee{
	private:
		string name;
		float salary;
		Account Emp;
		
	public:
		Employee(string n , float s , Account E):name(n), salary(s), Emp(E){}
		void display(){
			cout<<"Name: "<<name<<endl;
			cout<<"Salary: "<<salary<<endl;
			Emp.display();
		}
};
int main(){
	Employee E1("Anas", 50000,Account(613 ,60000));
	//Employee E1("Anas", 50000,613 ,60000);//you can call parametrized constructor like that but in this case you have to call
	                                        // the constructor of composed class along with arguments.
	                //Employee(int accountID, int initbalance, string n , float s):, Emp(accountID,initbalance),name(n), salary(s){}                        
	E1.display();
}
