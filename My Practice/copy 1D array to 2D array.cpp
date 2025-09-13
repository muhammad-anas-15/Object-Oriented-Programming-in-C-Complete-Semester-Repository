#include<iostream>

using namespace std;
void copy_array(int *ptr,int row, int col,int n);
int main()
{
	int n,row,col;
	cout<<"Enter length of array elements:";
	cin>>n;
	
	int array[n];
	cout<<"Enter array elements :";
	for(int i=0; i<n; i++)
	{
		cin>>array[i];
	}
	cout<<"Enter number of rows & columns of 2D array: ";
	cin>>row>>col;
	int *ptr = array;
	
	copy_array(ptr,row,col,n);
}
void copy_array(int *ptr,int row, int col,int n)
{
	
	int array[row][col];
	if(row*col==n)
	{
		int k =0;
	for(int i=0; i<row; i++)
	{
		for(int j=0; j<col; j++)
		{
			array[i][j] =ptr[k++]; 
		}
	}
}
    else
 {
	cout<<"Not Possible!";
  }
	for(int i=0; i<row; i++)
	{
		for(int j=0; j<col; j++)
		{
			cout<<array[i][j]<<" "; 
		}
		cout<<endl;
	}
}