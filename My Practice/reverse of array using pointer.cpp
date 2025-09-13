#include<iostream>
using namespace std;

int main()
{
	int size;
	cout<<"Enter length of array: ";
	cin>>size;
	
	int array[size];
	
	cout<<"Enter array elements: ";
	for(int i=0;i<size;i++)
	{
		cin>>array[i];
	}
	
	int *ptr=array;
	for(int i=size;i>0;i--)
	{
		cout<<*(ptr+i);
	}
}