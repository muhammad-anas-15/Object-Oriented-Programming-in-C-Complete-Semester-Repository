#include<iostream>
using namespace std;

template<class T>
class abc
{
	public:
		T *arr;
		int size;
	
	    abc(int s)
		{
			size = s;
		   arr = new T[size];	
		}	
		T sum(abc &A)
		{
			T temp = 0;
		 for(int i=0; i<size;i++)
		 {
			temp+=arr[i] * A.arr[i]; 
		}
		return temp;
	}
};

int main()
{

   abc<int> A1(3);
   A1.arr[0] = 6;
   A1.arr[1] = 4;
   A1.arr[2] = 9;
   cout<<A1.sum(A1)<<endl;
   
    abc<float>A2(3);
   A2.arr[0] = 6.4;
   A2.arr[1] = 4.2;
   A2.arr[2] = 9.7;
   cout<<A2.sum(A2)<<endl;
   
   
}
   	