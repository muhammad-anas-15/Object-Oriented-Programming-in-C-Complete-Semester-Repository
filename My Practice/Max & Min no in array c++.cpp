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
	
	int max_no =array[0];
	int min_no =array[0];
	
	for(int i=0 ; i<size; i++)
	{
		if(array[i] > max_no)
		{
			max_no =array[i];
		}
	}
	
	for(int i=0 ; i<size; i++)
	{
		if(array[i] < min_no)
		{
			min_no =array[i];
		}
	}
	
	cout<<"Maximum number in array is : "<<max_no<<endl;
	cout<<"Minimum number in array is : "<<min_no<<endl;
	
}