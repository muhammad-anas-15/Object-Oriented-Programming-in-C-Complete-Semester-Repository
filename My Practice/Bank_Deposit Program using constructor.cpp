#include<iostream>
using namespace std;

class Bank_Deposit{
	private:
		int principal_Amount;
		int years;
		float percentage;
		int return_value;
		
		public:
			Bank_Deposit(){}
			Bank_Deposit(int p, int y, int per){
				principal_Amount = p;
				years = y;
				float perc = float(per)/100.0;
				percentage =  p;
				
				return_value = p * y + perc; 
			}
			void show(){
				cout<<"Amount after "<<years<<" is:"<<return_value;
			}
};

int main()
{
	Bank_Deposit B1;
	Bank_Deposit B2(100, 1, 3);
	B2.show();
}