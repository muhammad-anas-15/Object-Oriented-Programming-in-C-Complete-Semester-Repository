#include <iostream>
using namespace std;

int *initialize()
{
    int *arr = new int[5];
    
    for(int i = 0; i<5; i++)
    {
        arr[i] = i*2;
    }
    return arr;
}

int main() {
v 	
    int *result = initialize();
    
    for(int i=0; i<5; i++)
    {
        cout<<result[i]<<" ";
    }
    
    delete[] result;

    return 0;
}