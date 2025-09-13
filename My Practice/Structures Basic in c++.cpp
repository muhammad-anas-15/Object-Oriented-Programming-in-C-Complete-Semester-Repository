#include<iostream>
using namespace std;
#include<string.h>
struct Student{
    string student_name;
	int student_ID;
	int student_class;
	float percentage;
};

int main()
{
	struct Student Information;
	Information.student_name;
	Information.student_ID;
	Information.student_class;
	Information.percentage;
	
	cout<<"Enter Student Name: ";
	cin>>Information.student_name;
	cout<<"Enter Student ID: ";
	cin>>Information.student_ID;
	cout<<"Enter Student Class ";
	cin>>Information.student_class;
	cout<<"Enter Student Percentage ";
	cin>>Information.percentage;
	
	cout<<Information.student_name<<endl;
	cout<<Information.student_ID<<endl;
	cout<<Information.student_class<<endl;
	cout<<Information.percentage<<endl;
}