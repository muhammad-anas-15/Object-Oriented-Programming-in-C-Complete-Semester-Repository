#include<iostream>
#include<climits>
using namespace std;
int main()
{
	int array[5] = {6,7,0,1,2};
	int size = (sizeof(array)/sizeof array[0]);//Determine size of elements of array.
	
	int first_element, second_element;\
	first_element=second_element=INT_MIN;
	
	for(int i=0; i<size; i++)
	{
		if(array[i] > first_element)
		{
			second_element = first_element;
			first_element = array[i];
		}
		
		else if(array[i] > second_element and array[i] != first_element)
		{
			second_element = array[i];
		}
		
		
	}
	cout<<second_element<<endl;
}