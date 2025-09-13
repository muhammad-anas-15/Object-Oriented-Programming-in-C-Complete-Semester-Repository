#include<iostream>
using namespace std;


int main()
{
	int array[2][3]={{3,4,5},{6,7,8}};
//	int *ptr;
//	ptr = array;
//	int maxi =array[0][0];
	int maxi;
	for(int i=0; i<2; i++)
	{
		for(int j=0; j<3;j++)
		{ 
			maxi = max(array[i][j]);
		}
	}
	cout<<maxi;
}