#include<iostream>
using namespace std;

int main()
{
	int num;
	cout<<"Enter number:";
	cin>>num;
	
	int r=1;
	for(int i=1 ; i<num; i++)
	{
		if(num%i==0)
		{
			r=i;
			
		}
		
	}
	cout<<r;
	return 0;
}