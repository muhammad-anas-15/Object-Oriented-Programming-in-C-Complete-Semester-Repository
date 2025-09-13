/*
Constructor in OOP:
    * Use to initialize an object.
    * this is function which is called when abject is created.
    * Same name as class name.
    * Types: 
          * Default 
          * Prametrized
          * Copy
		  
Destructor:
    * Function which is called when object is deleted.
	* Can't pass any parameter to destructor function.
	* name :   ~(class_name)		  

          
*/
#include<iostream>
using namespace std;
class Rectangle{ 

    public:
	int length;
	int breadth;
	
	Rectangle()//  Default constructor no arguments passed
	{
		length=0;
		breadth=0;
	}
	
	Rectangle(int x, int y)// Parametrized - arguments pass
	{
		length =x;
		breadth =y;
	}

	Rectangle(Rectangle& r)// Copy constructor - initialize an object by another existing object
	{
        length = r.length;
		breadth = r.breadth;
	}

	~Rectangle()// Destructor
	{
        cout<<"Destructor is called"<<endl;
	}
};



int main()
{
	Rectangle r1;
	cout<<r1.length<<" "<<r1.breadth<<endl;
	
	
	Rectangle r2(6,9);
	cout<<r2.length<<" "<<r2.breadth<<endl;

	Rectangle r3=r2;
	cout<<r3.length<<" "<<r3.breadth<<endl;

	
}