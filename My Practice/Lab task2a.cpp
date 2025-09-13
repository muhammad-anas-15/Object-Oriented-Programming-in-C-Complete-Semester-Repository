#include<iostream>
using namespace std;

int main()
{
	

for(int i=0; i<5; i++)//Iterates through number of rows
	{
		for(int j=0; j<5; j++)//Iterates through number of columns
		{
			if(i==0||i==4||j==0||j==4)//condition is true for only corner value of i and print *.
			{
				cout<<"*";
			}
			else//
			{
				cout<<" ";
			}
			
		}
		cout<<endl;
}
}

