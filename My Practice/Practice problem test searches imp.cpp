#include<iostream>
#include <cstdlib>
#include<ctime>
using namespace std;
void calculate_searches_result(int *array, int size);

int main()
{
	int size = 100;
	int array[size];
	
	srand(time(NULL));
	
	for(int i=0 ;i<size; i++)
	{
		array[i] = rand() % 200;
	}
	for(int i=0 ;i<size; i++)
	{
		cout<<array[i]<<" ";
	}
	
//	int *ptr = new int[size];
	
	calculate_searches_result(array, size);
}

void calculate_searches_result(int *array, int size)
{
	int total_number_of_searches =100;
	int successful_searches;
	int failed_searches =0;
	float percentage_of_Searches;
	
	srand(time(NULL));

	int search_number[size];
	
	for(int i=0; i<size; i++)
	{
		search_number[i] = rand() % 200 +1;
	}
	

	for(int i=0; i<size; i++)
	{

		search_number[i] = rand() % 200 +1;
		bool found =false;

	for(int j=0; j<size; j++)
	{
	    
			
		if(array[j] == search_number[i])
		{
			found =true;
			break;
		}
		

}
     if(found)
      {
   	     successful_searches++;
       }
     else
      {
   	     failed_searches++;
      }
  }
      percentage_of_Searches = ((float) successful_searches/ (float) total_number_of_searches) * 100;
      
      cout<<"\nThe number of total searches = "<<total_number_of_searches;
      cout<<"\nThe number of searches completed. = "<<successful_searches;
      cout<<"\nThe number of failed searches. = "<<failed_searches;
      cout<<"\nThe percentage of successful searches. = "<<percentage_of_Searches<<"%";
   
      
}