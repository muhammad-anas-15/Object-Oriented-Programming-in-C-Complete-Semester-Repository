#include<iostream>
using namespace std;
int largest_value(int array[], int size)
{
	int max =array[0];
	int max1 = array[0];
	for(int i=0; i<7; i++)
	{
		if(array[i] > max)
		{
			max = i;
			if(array[i] > max1)
			{
				max1 = i;
				if(max < max1)
				{
					return max;
				}
				else
				{
					return max1;
				}
			}
		}
		
	 } 
	 return max;
}
int main()
{
	int array[7]={58,26,91,34,70,91,88};
	int size = 5;
	int a = largest_value(array,size);
	cout<<a;
	
}