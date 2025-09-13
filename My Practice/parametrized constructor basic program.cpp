#include<iostream>
using namespace std;

class Area{
	private:
		int a;
		int b;
	public:
	   Area(int length, int width)
	   {
	   	    a = length;
	   	    b = width;
		}	
		void calculate_area()
		{
			cout<<"Area of rectangle is : "<<a*b;
		}
};

int main()
{
	int length, width;
	cout<<"Enter value of length: ";
	cin>>length;
	cout<<"Enter value of width: ";
	cin>>width;
	
	Area A(length,width);
	
	A.calculate_area();
}