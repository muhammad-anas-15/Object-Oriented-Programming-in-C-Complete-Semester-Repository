#include<iostream>
using namespace std;

int factorial(int n)
{
	int result =1;
	for(int i=n; i>=1 ;i--)
	{
		result *=i;
	}
	return result;
}

int main()
{
	int n,r;
	cout<<"Enter n: ";
	cin>>n;
	cout<<"Enter r: ";
	cin>>r;
	
	int combination = factorial(n) / (factorial(r) * factorial(n-r));
	cout<<combination<<endl;
}