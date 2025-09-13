#include<iostream>
using namespace std;

class Student{
	public:
	string name;
	int age;
	   
};
void Print_Details(Student* student, int s)
    {
    	for(int i=0; i<s; i++)
    	{
		
    	cout<<"Student "<<i+1;
    	cout<<"Name: "<<student[i].name<<endl;
    	cout<<"Age: "<<student[i].name<<endl;
    	cout<<endl;
}
}
int main()
{
	int size;
	cout<<"Enter size of array: ";
	cin>>size;
	
	Student* S1 = new Student[size];
	
	for(int i=0 ; i<size ;i++){
		Student s;
		cout<<"Student "<<i+1<<endl;
		cout<<" Name:";
		cin.ignore();
		getline(cin,s.name);
		cout<<"Age: ";
		cin>>s.age;
		cout<<endl;
		S1[i]= s;
	}
	 Print_Details(S1,size);
	delete[]S1;
}