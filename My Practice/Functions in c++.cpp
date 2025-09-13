/*
Function Overloading:
            different functions have same name but different parameters causing overloading.
            Function call decided on the basis of parameters.


  Array:
        1D array size:  sizeof(arr)/sizeof(int)
        2D array size: sizeof(arr)/sizeof(arr[0])  ----> rows
                       sizeof(arr[0])/sizeof(arr[0][0]) --->cols
         
*/


#include<iostream>
using namespace std;
void sum(int x, int y);
int sub(int x, int y);
void show();
void str(string name ="Abc");//Default value

int main()
{
	show();
	int x= 9, y=3;
	sum(x,y);
    int a =sub(x,y);
    cout<<"\nSub is : "<<a;
    
    //str();//here we use default value in prororype. 
	
}
//without return type and parameter.
void show()
{
	cout<<"Hello!";
}
//without return type but parameter.
void sum(int x, int y)
{
	int sum = x+y;
	cout<<"\nSum is : "<<sum;
	
}
//with return type but parameter.
int sub(int x, int y)
{
	int sub = x-y;
	return sub;
	
}