#include <iostream>
using namespace std;

int *initialize(int a[], int b[])
{
    int *arr = new int[5];
    
    for(int i = 0; i<5; i++)
    {
        arr[i] = a[i] + b[i];
    }
    return arr;
}

int main() {
    
    int arr1[5] = {3,4,5,6,7};
	int arr2[5] = {4,3,1,9,0};
    
    int *result = initialize(arr1, arr2);
    
    for(int i=0; i<5; i++)
    {
        cout<<result[i]<<" ";
    }
    
    delete[] result;

    return 0;
}