#include<iostream>
using namespace std;

class Area{
	private:
		float radius;
		float pi;
	public:
	   Area()
	   {
	   	cout<<"Enter value of radius: ";
	   	cin>>radius;
	   	  pi = 3.14;
		}	
		void calculate_area()
		{
			cout<<"Area of circle is : "<<(radius*radius)*pi;
		}
};

int main()
{
	Area A;
	A.calculate_area();
}