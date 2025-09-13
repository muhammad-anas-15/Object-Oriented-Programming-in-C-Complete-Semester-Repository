#include<iostream>
using namespace std;

class Bank_Account
{
	private:
		string name_of_depositer;
		int account_number;
		string type_of_account;
		double *balance;
	public:
		Bank_Account() : balance(NULL) {} // Default constructor
		
	    Bank_Account(string nd, int an, string ta, double amunt):name_of_depositer(nd),account_number(an), type_of_account(ta)
	    {
	    	balance = new double;
	    	*balance = amunt;
		}
		void deposit_amount(double dm){
			*balance += dm;
		}
		void withdraw_amount(double wm){
			if(wm < *balance)
			{
			 *balance += wm;
		    }
		    else
		    {
		    	cout<<"Not enough Amount.";
			}
		}
		double &get_balance()
		{
			return *balance;
		}
		
		void display_details()
		{
			cout<<"Name: "<<name_of_depositer <<endl;
			cout<<"Account Number: "<<account_number <<endl;
			cout<<"Type of Account: "<<type_of_account <<endl;
			cout<<"Balance: "<<get_balance() <<endl;
		}
		int get_account_nmber()
		{
			return account_number;
		}
		
};
int main()
{
	int number;
	cout<<"Enter number of bank Accounts you wants to add: ";
	cin>>number;
	
	string nam;
	int an;
	string at;
	double bal;
	
	Bank_Account *B1 = new Bank_Account[number];
	
	for(int i=0; i<number; i++)
	{
		cout<<"Enter "<<i+1 <<endl;
		cout<<"Name: ";
		cin.ignore();
		getline(cin, nam);
		
		cout<<"Acount number: ";
		cin>>an ;
		cin.ignore();
		
		cout<<"Account type: ";
		cin.ignore();
		getline(cin, at);
		
		cout<<"Current Balance: ";
		cin>>bal;
		
		B1[i] = Bank_Account(nam, an, at, bal);
		
	}
	
	cout<<"Enter account number to deposit money: ";
	cin>>an;
	
	for(int i= 0; i<number ;i++)
	{
	    if(B1[i].get_account_nmber() == an)
	    {
	    	cout<<"Enter amount to deposit: ";
	    	cin>>bal;
	    	B1[i].deposit_amount(bal);
		}
	
		}
		for(int i = 0; i< number; i++)
		{
		    B1[i].display_details();
	    }
	
	delete[] B1;
}