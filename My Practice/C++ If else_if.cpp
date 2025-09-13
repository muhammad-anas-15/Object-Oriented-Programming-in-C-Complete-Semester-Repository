#include<iostream>
using namespace std;

int main()
{
	float grade_points;
	char grade;
	cout<<"Enter Grades of Subject:";
	cin>>grade;
	
	if(grade == 'A')
	{
		grade_points = 4.0;
	}
	
	else if(grade == 'B')
	{
		grade_points = 3.0;
	}
	else if(grade == 'B')
	{
		grade_points = 3.0;
	}
	else if(grade == 'C')
	{
		grade_points = 2.0;
	}
	else if(grade == 'D')
	{
		grade_points = 1.0;
	}
	else
	{
		cout<<"Grade is F\n";
		grade_points =0.0;
	}
	cout<<grade<<endl;
	cout<<grade_points<<endl;
	return 0;
}