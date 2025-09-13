#include<iostream>

using namespace std;

int main()
{
	int array[2][3]={{8,7,9},{3,2,1}};
	
	for(int i=0; i<2; i++)
	{
		int max=array[i][0];
		for(int j=1 ;j<3; j++)
		{
			if(*(*(array + i) + j) > max){
                max = *(*(array + i) + j);
            }
				
			
		}
		cout<<"Max element is : "<<max<<endl;
		}
	
	
	
}