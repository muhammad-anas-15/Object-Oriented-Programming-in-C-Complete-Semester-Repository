#include<iostream>
using namespace std;

int main()
{
	int row,col;
	cout<<"Enter number of rows and columns: ";
	cin>>row>>col;
	
	for(int i=0; i<row ;i++)
	{
		int k=1;
		for(int j=0; j<col; j++)
		{
			if(j<=i)
			{
			cout<<k<<" ";
			k = k * (i - j) / (j + 1);
		}
		else
		{
			cout<<" ";
		}
		}
		cout<<"\n";
		
	}
}
