#include<iostream>
using namespace std;

int main()
{
	float One_British_Pound_to_Dollar = 1.487;
	float One_British_Pound_to_French = 0.172;
	float One_British_Pound_to_German = 0.584;
	float One_British_Pound_to_Japanese = 0.00955;
	
	float amount_in_Dollar; // Ask from user.
	float amount_in_French;
	float amount_in_German;
	float amount_in_Japanese;
	float amount_in_British;
	
	cout<<"Enter Amount in Dollars:";
	cin>>amount_in_Dollar;
	
	amount_in_British = amount_in_Dollar / 1.487;
	amount_in_French = amount_in_British / 0.172;
	amount_in_German = amount_in_British / 0.584;
	amount_in_Japanese = amount_in_British / 0.00955;
	
	cout<<"Amount in British Pound ="<<amount_in_British<<endl;
	cout<<"Amount in French ="<<amount_in_French<<endl;
	cout<<"Amount in German ="<<amount_in_German<<endl;
	cout<<"Amount in Japanese ="<<amount_in_Japanese<<endl;
	
	return 0;
}