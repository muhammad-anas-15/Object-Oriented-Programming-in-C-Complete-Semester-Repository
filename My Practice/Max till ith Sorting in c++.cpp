#include<iostream>
using namespace std;

int main()
{
	int size = 5;
	cout<<"Enter array size: ";
	cin>>size;
	int array[size];
	int mx =0;
	
	
	for(int i; i<size; i++)
	{
		cin>>array[i];
	}
	
	for(int i=0 ; i<size; i++)
	{
		mx =max(mx,array[i]);
		cout<<mx<<" ";
	}
	
}