/*
Function Overloading:
                Functions with same name and different parameters Should
                perform similar tasks.
*/
#include<iostream>

using namespace std;

int add(int a, int b, int c)
{
	return a+b+c;
}

int add(int a, int b)
{
	return a+b;
}

int main()
{
	cout<<"The sum of 2 and 5 and  8 is :"<<add(2,5,8)<<endl;
	cout<<"The sum of 5 and  8 is :"<<add(5,8)<<endl;
	
}