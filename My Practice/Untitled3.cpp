#include<iostream>
using namespace std;

int main()
{
	int num,temp= 0;
	cout<<"Enter number:";
	
	for(int i=2; i<=num; i++)
	{
		if(i%2==0)
		{
			temp++;
		}
		if(temp ==0)
		{
			cout<<"Prime";
		}
		else
		{
			cout<<"Not Prime";
		}
	}
}