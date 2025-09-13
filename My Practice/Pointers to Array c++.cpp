#include<iostream>
using namespace std;

int main()
{
	//Pointer to an integer.
	int *p;
	
	//Pointer to an array.
	int (*ptr)[5];
	
	//An array
	int array[5]={5,4,8,0,1};
	
	//POinter to 0th element of array.
	p = array;
	
	//Pointer to whole elements of array
	ptr = &array;
	
	
	cout<<"p ="<<p <<", ptr = "<<ptr <<endl ; // address of p, address of ptr are same
	p++;
	ptr++;
	
	cout<<"p ="<<p <<", ptr = "<<ptr <<endl ; // address of p, address of ptr are same
	
	return 0;
}