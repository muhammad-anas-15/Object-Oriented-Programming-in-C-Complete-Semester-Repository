#include<iostream>
using namespace std;

class Bank_Account// Base class definition
{
	protected:// protected so that can be accessible in derived class.
	
	// data members.
		double *balance;//pointer so keep track of balance
		static int number_of_deposits;//statitc so that can be updated
	    static int number_of_withdrawls;
	    float annual_interest_rate;
	    double monthly_Service_charges = 2000;//assuming monthly charges as 2000.
	public:
		
		Bank_Account():balance(NULL), annual_interest_rate(0.0){}//Default constructor.
	    Bank_Account(double bal, float ann_i_r):annual_interest_rate(ann_i_r)//parametrized constructor.
		{
			balance = new double;
			*balance = bal;
			
		 } 
		 virtual void deposit(double ammount_dep)//virtual fun
		 {
		 	*balance += ammount_dep;
		 	 number_of_deposits++;//increment in static variable.
		 }
		 virtual void withdraw(double ammount_wit)//virtual fun
		 {
		 	if(*balance >= ammount_wit)//condition check for withrawl amount
		 	{
		 		*balance -= ammount_wit;
			 }
			 else
			 {
			 	cout<<"Not Enough Funds."<<endl;
			 }
			 number_of_withdrawls++;//increment in static variable
		 }
		 virtual void monthly_interest_rate()//virtual fun
		 {
		 	float monthly_i_rate;
		 	//formulas
		 	monthly_i_rate = annual_interest_rate / 12;
		 	monthly_i_rate = *balance * monthly_i_rate;
		 	*balance += monthly_i_rate;
		 }
		 virtual void monthlyProc()
		 {
		 	*balance -= monthly_Service_charges;
		 	 monthly_interest_rate();
		 	 //initialzing all variables to zero.
		 	 number_of_withdrawls = 0;
		 	 number_of_deposits = 0;
		 	 monthly_Service_charges = 0;
		 }
		 static int get_no_of_deposits()//getter functions.
		 {
		 	return number_of_deposits;
		 }
		 static int get_no_of_withdrawls()//getter functions.
		 {
		 	return number_of_withdrawls;
		 }
};

class Saving_Account : public Bank_Account //Derived class definition
{
	public:
//		Saving_Account():*balance(NULL), annual_interest_rate(0.0){}
		Saving_Account(double bal, float ann_i_r)
		{
			balance = new double;
			*balance = bal;
			
		 } 
		
		static int status;
		void check_status()
		{
			if(*balance < 25)//
			{
				status = -1;
				cout<<"Withdrawl can't' made";
			}
			else//withdrawls made if balance is raised above 25$.
			{
				cout<<"Withdrawl can made";
			}
		}
		void withdraw(double ammount_wit)
		{
			check_status();
			
			*balance -= ammount_wit;
		}
		void deposit(double ammount_dep)
		{
			check_status();
			
			*balance += ammount_dep;
		 	 number_of_deposits++;
		 	 
			//Bank_Account::deposit(double ammount_dep);
		}
		void monthlyProc()
		{
			if(Bank_Account::get_no_of_withdrawls() > 4)
			{
				monthly_Service_charges = number_of_withdrawls * 1; //1 shows 1$ service charge
			}
			*balance -= monthly_Service_charges;
		 	 monthly_interest_rate();
		 	 number_of_withdrawls = 0;
		 	 number_of_deposits = 0;
		 	 monthly_Service_charges = 0;
		}
		
		Saving_Account operator=(Saving_Account &ref)
		{
			double *balance = ref.balance; 
			double interest_rate = ref.annual_interest_rate; 
			
			return Saving_Account(*balance, interest_rate);
		}
};

int main()
{
	Bank_Account *B[2];//Base class array dynamically allocated
	
	Saving_Account S1(5000, 7);
	S1.deposit(800);
	S1.withdraw(56);
	
	B[0]= &S1;
	cout<<B[0]->get_no_of_deposits()<<endl;
	cout<<B[0]->get_no_of_withdrawls()<<endl;
	
	Saving_Account S2(5050, 7.7);
	S1.deposit(550);
	S1.withdraw(98);
	
	B[1]= &S2;
	cout<<B[0]->get_no_of_deposits()<<endl;
	cout<<B[0]->get_no_of_withdrawls()<<endl;
	
	Saving_Account S3 = S1; //calling assignment operator overoading
	
	
	
	
}