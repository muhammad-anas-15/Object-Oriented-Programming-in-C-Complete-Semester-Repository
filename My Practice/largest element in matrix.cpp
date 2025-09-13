#include<iostream>
using namespace std;

int main()
{
	int array[2][2]={{3,4},{7,1}};
	int max= array[0][0];
	
	for(int i=0; i<2; i++)
	{
		for(int j=0; j<2; j++)
		{
			if(array[i][j] > max)
			{
				cout<<array[i][j]<<endl;
			}
		}
	}
}