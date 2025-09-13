#include<iostream>
using namespace std;

int main()
{
	int size;
	cout<<"Enter array size: ";
	cin>>size;
	int array[size];
	
	cout<<"Enter array elements: ";
	
	for(int i=0; i<size; i++)
	{
		cin>>array[i];
	}
	
	for(int i=0 ; i<size-1; i++)
	{
		for(int j=i+1; j<size;j++)
		{
			int temp =array[j];
			array[j] =array[i];
			array[i] =temp; 
		}
	}
	
	for(int i=0; i<size; i++)
	{
		cout<<array[i]<<" ";
	}
}