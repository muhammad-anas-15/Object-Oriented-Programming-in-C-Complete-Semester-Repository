#include<iostream>
using namespace std;

int main()
{
	float seconds;
	float minutes,hours,days;
	
	cout<<"Enter no of seconds:" ;
	cin>>seconds;
	
	if(seconds >=60)
	{
		minutes =  seconds / 60;
		cout<<"Number of minutes is = "<<minutes;
	}
	else if(seconds >=3600)
	{
		days = seconds /3600;
		cout<<"Number of days is = "<<days;
	}
	else if(seconds >=86400)
	{
		days = seconds /86400;
		cout<<"Number of days is = "<<days;
	}
	
}