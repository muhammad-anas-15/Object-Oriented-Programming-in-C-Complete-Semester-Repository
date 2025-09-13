#include<iostream>

using namespace std;
int main()
{
	int rows,cols;
	cout<<"Enter number of rows and colums of 2D array: ";
	cin>>rows>>cols;
	
	int array[rows][cols];
	cout<<"Enter elements of Array: ";
	
	for(int i=0 ; i<rows; i++)
	{
		for(int j=0 ;j<cols; j++)
		{
			cin>>array[i][j];
		}
	}
	
	cout<<"Accessing addresses of each elements of 2D array: "<<endl;
	
	for(int i=0; i<rows; i++)
	{
		for(int j=0; j<cols; j++)
		{
			cout<< *(array + i) + j<<" ";
		}
		cout<<endl;
	}
	cout<<"\n\n";
	cout<<"Accessing each elements of 2D array: "<<endl;
	
	for(int i=0; i<rows; i++)
	{
		for(int j=0; j<cols; j++)
		{
			cout<< *(*(array + i) + j)<<" ";
		}
		cout<<endl;
	}

  int array1[2][3] ={{5,4,3},{6,7,8}};
  int(*ptr)[3];
  ptr = array1;
  
  for(int i=0 ;i<2 ;i++)
  {
  	for(int j=0; j<3; j++)
  	{
  		cout<<*(*ptr + i +j)<<" ";
	  }
	  cout<<endl;
   } 


}