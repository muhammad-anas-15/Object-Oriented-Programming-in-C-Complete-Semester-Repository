#include<iostream>
using namespace std;

int main()
{
	int num1,num2,temp= 0;
	cout<<"Enter number 1:";
	cin>>num1;
	cout<<"Enter number 2:";
	cin>>num2;
	
	for(int i=num1; i<=num2; i++)
	{
	    int j;
		for(j=2; j<num2;j++)
		{
		  if(i%j==0)
		    {
			    break;
		    }  
		}
	      if(i==j)
		{
			cout<<i<<endl;
		}
		
	
	}
		
	return 0;
}