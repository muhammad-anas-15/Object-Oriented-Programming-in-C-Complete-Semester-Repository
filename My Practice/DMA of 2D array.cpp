#include<iostream>

using namespace std;

int main()
{
	int rows;
	cout<<"Enter number of rows: ";
	cin>>rows;
	int cols;
	cout<<"Enter number of rows: ";
	cin>>cols;
	
	int **array = new int *[rows];
	
	
	for(int i=0;i<rows; i++)
	{
		array[i]= new int[cols];
	}
	
	cout<<"Enter Array elements: "<<endl;
	
	for(int i=0; i<rows; i++)
	{
		for(int j=0;j<cols;j++)
		{
			cin>>array[i][j];
		}
	}
	
	cout<<"Elements: "<<endl;
	for(int i=0; i<rows; i++)
	{
		for(int j=0;j<cols;j++)
		{
			cout<<array[i][j]<<" ";
		}
		cout<<endl;
	}
	
	//Deallocating memory.
	
	for(int i=0;i<rows; i++)
	{
		delete[] array[i];
	}
	delete[]array;
	
	
	
}
