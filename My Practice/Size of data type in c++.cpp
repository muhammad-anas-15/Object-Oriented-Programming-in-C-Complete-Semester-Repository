//Program to find size of different data types

#include<iostream>
using namespace std;

int main()
{
	char ch ='A';
	int data_1;
	float data_2;
	double data_3;
	long data_4;
	long double data_5;
	
	cout<<"Size of Char data type is: "<<sizeof(ch)<<endl;
	cout<<"Size of Int data type is: "<<sizeof(data_1)<<endl;
	cout<<"Size of Float data type is: "<<sizeof(data_2)<<endl;
	cout<<"Size of Double data type is: "<<sizeof(data_3)<<endl;
	cout<<"Size of Long data type is: "<<sizeof(data_4)<<endl;
	cout<<"Size of Long Double data type is: "<<sizeof(data_5)<<endl;
	
	cout<<"-------------------------------------------\n\n";
	
	
 //Program to find ascii value of any character.	
  char alp ;
  
  cout<<"Enter any alphabet: ";
  cin>>alp;	
  	
  int ans = int(alp);
  
  cout<<"Ascii value of alphabet is: "<<ans<<endl;
  
  cout<<"-----------------------------------------------\n\n";
 
 //Program to swap 2 numbers without using extra variable. 
  int num1, num2;
  
  cout<<"Enter num1 and num2: ";
  cin>>num1>>num2;
  
   num1 =num1 + num2;
   num2 =num1 - num2;
   num1 =num1 - num2;
   
   cout<<"Value of num1 is = "<<num1<<"  "<<"Value of num2 is ="<<num2<<endl;
   cout<<"------------------------------------------------\n\n";	
	
 //Program to input temperatre in Celcius and convert it to Farenheit.
 
 float temp_in_celcius;
 cout<<"Enter Temperature in Degree Celcuis: ";
 cin>>temp_in_celcius;
 
 float temp_in_farenheit;
 
 temp_in_farenheit = (temp_in_celcius * (9.0/5)) + 32;
 
 cout<<"Temperature in Farenheit is = "<<temp_in_farenheit<<endl;
 cout<<"---------------------------------------------------\n\n";
 
 //Program to calculate area of circle and rectange.
 
 float radius;
 const float pi =3.14;
 int length,width;
 
 cout<<"Enter radius of circle: ";
 cin>>radius;
 cout<<"Enter length and width of rectangle: ";
 cin>>length>>width;
 
 float area_of_circle = pi * (radius * radius);
 int area_of_rectangle = length * width;
 
 
 cout<<"Area of Circle is ="<<area_of_circle<<endl;
 cout<<"Area of Rectangle is ="<<area_of_rectangle<<endl;
 
 
}