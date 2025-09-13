#include<iostream>
using namespace std;

int main()
{
	cout<<"Hello World!"<<endl;
	cout<<"How are you?"<<endl;
	cout<<"What are you doing today?"<<endl;
	
	double a=4.666;
	
	int b =a; //Implicit type casting.
	b= int(a); //Explicit Function type casting.
	
	cout<<b<<endl;
	
	char ch ='A';
	
	int marks =10;
	const float pie =3.14;
	
	float result;
	result = (float)marks;
	
	int data_1;
	float data_2;
	double data_3;
	long data_4;
	long double data_5;
	
	cout<<"Size of Int data type is: "<<sizeof(data_1)<<endl;
	cout<<"Size of Float data type is: "<<sizeof(data_2)<<endl;
	cout<<"Size of Doublet data type is: "<<sizeof(data_3)<<endl;
	cout<<"Size of Long data type is: "<<sizeof(data_4)<<endl;
	cout<<"Size of Long Double data type is: "<<sizeof(data_5)<<endl;
	
	cout<<"-------------------------------------------------\n\n";
	
	int c,d;
	cout<<"Enter value of a & b: ";
	cin>>c>>d;
	
	int add =c+d;
	int sub =c-d;
	float div = (float)c/ (float)d;
	int mul = c*d;
	
	cout<<"Addition is = "<<add<<endl;
	cout<<"Subtraction is = "<<sub<<endl;
	cout<<"Multiplication is = "<<mul<<endl;
	cout<<"Division is = "<<div<<endl;
	
	return 0;
}