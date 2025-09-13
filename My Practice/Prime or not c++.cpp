#include<iostream>
using namespace std;

int main()
{
	int num,temp= 0;
	cout<<"Enter number:";
	cin>>num;
	
	for(int i=2; i< num; i++)
	{
		if(num%i==0)
		{
			temp++;
		}
	}
		if(temp == 0)
		{
			cout<<"Prime";
		}
		else
		{
			cout<<"Not Prime";
		}
	
}