#include<iostream>
void most_occuring_number_in_array(int array[]);
using namespace std;
int main()
{
    int array[6]={5,6,10,8,21,1};
    int first_max_array = array[0];
    
    for(int i=0; i<6; i++)
    {
        if(array[i] > first_max_array)
        {
            first_max_array = array[i];
      cout<<"1st Maximum no is: "<<first_max_array<<endl;
        }    
    }
    
    
    most_occuring_number_in_array(array);
    return 0;
}
    void most_occuring_number_in_array(int array[])
    {
    	int most_occuring_num[6] ;
    	int num = array[0];
    	for(int i=0 ;i<6 ;i++)
    	{
    		if(array[i]==num)
    		{
    			most_occuring_num[i] = array[i];
				 
			}
			cout<<most_occuring_num<<endl;
		}
	}

// Most occuring element logic. 
/* 
#include <iostream>
using namespace std;

void most_occuring_number_in_array(int array[], int size);

int main() {
    int array[6] = {2, 0, 2, 5, 2, 0};
    most_occuring_number_in_array(array, 6);
    return 0;
}

void most_occuring_number_in_array(int array[], int size) {
    int most_occuring_num = array[0];
    int max_count = 1;

    for (int i = 0; i < size; i++) {
        int count = 1;
        for (int j = i + 1; j < size; j++) {
            if (array[i] == array[j])
                count++;
        }
        if (count > max_count) {
            max_count = count;
            most_occuring_num = array[i];
        }
    }

    cout << "Most occurring number: " << most_occuring_num << endl;
}
*/