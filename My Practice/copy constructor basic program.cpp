#include<iostream>
using namespace std;

class circumference{
	private:
		float r;
		float pi;
	public:
	   circumference(int radius)
	   {
	   	   r = radius;
	   	   pi =3.14;
		}	
		circumference(circumference &ref)
		{
			r  = ref.r;
			pi = ref.pi;
		}
		void calculate_circumference()
		{
		
		cout<<"\nCircumference of circle is : "<<2*pi*(r*r);
		
	    }
};

int main()
{
	float radius;
	cout<<"Enter value of radius: ";
	cin>>radius;
	
	
	circumference A(radius);
	A.calculate_circumference();
	circumference B=A;
	B.calculate_circumference();
}