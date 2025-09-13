#include<iostream>
using namespace std;

int main()
{
	int arr[10]= {2,5,6,2,9,5,2,5,7,5};
	int ele = arr[0];
	
	for(int i=0; i<10; i++)
	{
		if(arr[i] == ele)
		{
			ele = arr[i];
		}
	}
	cout<<ele<<endl;
}
