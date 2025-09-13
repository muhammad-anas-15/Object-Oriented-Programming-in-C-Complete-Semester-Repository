/*
Constructor:
         Is a special member function with  same name as of class.
        It is used to initialize objects of class.
        It is automatically invoked when object is created.

*/

#include<iostream>
using namespace std;

class complex{
	
	int a,b;
	public:
		
		
		
		
		
		complex(void); //Constructor declaration.
		void printdata()
		{
			cout<<"Your number is a+b "<<a+b<<"i";
		}
	
};
complex::complex()
{
	a=10;
	b=0;
}

int main()
{
	 complex c;
	 c.printdata();
}


\