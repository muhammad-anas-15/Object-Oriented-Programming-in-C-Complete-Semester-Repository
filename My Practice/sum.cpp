#include<iostream>
using namespace std;

float claculate_sum(float array[], int size)
{
	float sum = 0;
	for(int i=0; i<size; i++)
	{
		sum+= array[i];
	}
	cout<<sum ;
}

int main()
{
	float array[5]={5.8,2.6,9.0,3.4,7.1};
	int size = 5;
	claculate_sum(array,size);
}