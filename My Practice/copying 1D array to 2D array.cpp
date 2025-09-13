#include <iostream>
using namespace std;

int main() {
    int size;
    int row, col;
    cout<<"Enter size of 1D array: ";
    cin>>size;
    
    int arr[size];
    cout<<"Enter 1D array elements: ";
    for(int i = 0; i<size; i++)
    {
        cin>>arr[i];
    }
    
    cout<<"Enter rows of 2D array: ";
    cin>>row;
    cout<<"Enter col of 1D array: ";
    cin>>col;
    
    int temp = size / 2;
    
    int matrix[row][col];
    
    if(row * col == size)
    {
        for(int i=0; i<row; i++)
        {
            for(int j=0; j<col; j++)
            {
                matrix[i][j] = arr[i * col + j]; // if i = 0, col+j = size.
                
            }
        }
    }
        for(int i=0; i<row; i++)
        {
            for(int j=0; j<col; j++)
            {
                cout<<matrix[i][j]<<" ";
            }
            cout<<endl;
        }
    

    return 0;
}