#include<iostream>
using namespace std;

int main()
{
	int row1,row2,col1,col2;
	cout<<"Enter no of rows and colums of first matrix: ";
	cin>>row1>>col1;
	
	cout<<"Enter no of rows and colums of second matrix: ";
	cin>>row2>>col2;
	
	int matrix1[row1][col1] ;
	int matrix2[row2][col2] ;
	
	cout<<"Enter elements of first matrix: ";
	for(int i=0; i<row1; i++)
	{
		for(int j=0; j<col1; j++)
		{
			cin>>matrix1[i][j];
		}
	}
	
	cout<<"Enter elements of second matrix: ";
	for(int i=0; i<row2; i++)
	{
		for(int j=0; j<col2; j++)
		{
			cin>>matrix2[i][j];
		}
	}
	int multiply [row1][col2];
	
	int rc =2 ;
	for(int i=0; i<row1; i++)
	   for(int j=0; j<row2; j++)
	   {
	   	 for(int k=0; k<col1; k++)
	   	 { 
	   	 	multiply[i][j] += matrix1[i][k] * matrix2[k][j]	;
	}
	
   }
   
   for(int i=0; i<row1; i++)
   {
   
     for(int j=0; j<col2;j++)
     {
     	cout<<multiply[i][j]<<" ";
	 }
	 cout<<"\n";
}
}