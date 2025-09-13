#include <iostream>
using namespace std;

int **initialize(int a[][2], int b[][2] , int col)
{
    int **arr = new int*[2];
    
    for(int j = 0; j<2; j++)
    {
        arr[j] =new int[col];
    }
    
    for(int i = 0; i<2; i++)
    {
        for(int j=0; j<col; j++)
        {
          arr[i][j] = a[i][j] + b[i][j];
        }
    }
    return arr;
}

int main() {
    //in standard C++ when defining arrays with fixed sizes. you should use a constant for the column size
    const int col = 2;
    
    int arr1[2][col] = {{3,4},{5,6,}};
	int arr2[2][col] = {{4,3},{1,9}};
    
    int **result = initialize(arr1, arr2, col);
    
    for(int i=0; i<2; i++)
    {
        for(int j =0 ; j<col; j++)
        {
            cout<<result[i][j]<<" ";
        }
        cout<<endl;
    }
    
    for(int i = 0; i < 2; i++)
    {
       delete[] result[i];
    }  
    delete[] result;
    return 0;
}