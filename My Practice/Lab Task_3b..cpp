#include<iostream>
using namespace std;

void subtotal(float array[], int no_of_cells);//Function prototype
int main()
{
	int no_of_cells =5;// assign value 5
	float array[no_of_cells]={5.8,2.6,9.1,3.4,7.0};
	subtotal(array,no_of_cells);//Function calling
}
void subtotal(float array[],int no_of_cells)
{
	float sum= 0;
	float array2[5];// another array to store sum of elements of array.
	for(int i=0 ;i< no_of_cells; i++)
	{
		sum+=array[i];//sum of first at index[i]
	   	array[i]=sum;//store value of sum in array1
	   	array2[i]= array[i];//assign value of array1 in array2
	   
	}
		for(int i=0 ;i<5; i++)
	{
		cout<<array2[i]<<" ";//Print the sum_array.
	}
}
	

