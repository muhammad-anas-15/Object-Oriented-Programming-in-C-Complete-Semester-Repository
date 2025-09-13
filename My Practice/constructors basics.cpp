#include<iostream>
using namespace std;

class Time
{
	private:
		 int minutes;
		 int hours;
		 int seconds;
		 
	public:
	    Time()
		{
			cout<<"Enter minutes:";
			cin>>minutes;
			cout<<"Enter seconds:";
			cin>>seconds;
			cout<<"Enter hours:";
			cin>>hours;
			 }	 
		void display()
		{
			cout<<"\nTime is :"<<hours<<":"<<seconds<<":"<<minutes<<endl;
			 }	 
};
int main()
{
    Time T,midnight,noon;
	midnight.display();
	noon.display();
}