#include<iostream>
#include<string>
using namespace std;

class student_info{
	private:
		int s1_Id;
		string s1_name;
		int class1;
	public:
	void get_data(int &s1_Id,string &s1_name,int &class1);
	void display(int &s1_Id,string &s1_name,int &class1);	
};

void student_info::get_data(int &s1_Id,string &s1_name,int &class1)
{
	cout<<"Enter Student ID: ";
	cin>>s1_Id;
	cout<<"Enter Name: ";
	cin>>s1_name;
	cout<<"Enter Class: ";
	cin>>class1;
}

void student_info::display(int &s1_Id,string &s1_name,int &class1)
{
	int Id;
	Id = s1_Id;
	cout<<"Student ID: "<<Id<<endl;
	cout<<"Student Name: "<<s1_name<<endl;
	cout<<"Student Class: "<<class1<<endl;
}

int main()
{
	student_info Haris;
	string s1_name;
	int s1_Id,class1;
	Haris.get_data(s1_Id,s1_name,class1);
	Haris.display(s1_Id,s1_name,class1);
}