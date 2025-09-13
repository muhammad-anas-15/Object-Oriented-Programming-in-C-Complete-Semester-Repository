#include<iostream>
using namespace std;

int main()
{
	float cubic_feet = 7.481;
	float gallons;
	float required_cubic_feets;
	
	cout<<"Enter number of Gallons:";
	cin>>gallons;
	
	required_cubic_feets =(gallons /cubic_feet);
	
	cout<<"Required Cubicfeet is ="<<required_cubic_feets<<endl;
	
	return 0;
}