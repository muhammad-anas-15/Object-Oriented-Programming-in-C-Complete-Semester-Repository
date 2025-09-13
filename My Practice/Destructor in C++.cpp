#include<iostream>
using namespace std;

class student{
	public:	
		static int count;
		student()
		{
			count++;
			cout<<"Constructor call:"<<endl;
			cout<<"Count is :"<<count<<endl;
		}
		
		~student()
		{
			cout<<"Destructor is called"<<--count;
		}
	
	   
};
int student :: count = 0;
//void student::display(){
//	cout<<"Student name: "<<name<<endl;;
//	cout<<"Student age: "<<age<<endl;

int main()
{
	student s1;
	return 0;
}