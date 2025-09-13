#include<iostream>
using namespace std;

class account{
	protected:
	string name;
	double balance;
	
	public:
		account():name(""),balance(0){}
		account(string n, double b):name(n),balance(b){}
		
		string getname() const{
			return name;
		}
		double getbalance()const {
			return balance;
		}
	protected:
	double charges;
	
	public:
		checking():charges(0){}
		checking(string n, double b,double c):account(n,b),charges(c){}
		
		double getcharges() const{
			return charges;
		}
}; 
class savings: public account{
	protected:
	float interest_rate;
	
	public:
		savings():interest_rate(0){}
		savings(string n, double b , float i):account(n,b),interest_rate(i){}
		
		float getinterest() const{
			return interest_rate;
		}
			
	private:
	double minimum;
	
	public:
		ibc():minimum(0){}
		ibc(string n, double b, double c, float i, double m):checking(n,b,c), savings(n,b,i),minimum(m){}
		
		double getminimum() const {
			return minimum;
		}
int main(){
    ibc obj("Anas", 5000, 800, 5.0, 400);
    cout << "Name: " << obj.checking::getname() << endl;
    cout << "Balance: " << obj.checking::getbalance() << endl;
    cout << "Charges: " << obj.checking::getcharges() << endl;
    cout << "Interest Rate: " << obj.savings::getinterest() << endl;
    cout << "Minimum: " << obj.getminimum() << endl;

}