#include<iostream>
using namespace std;

class Rectangle{
	private:
		float length;
		float width;

	public:	
	    Rectangle()
	    {
	    	cout<<"Enter value of lenght: ";
	    	cin>>length;
	    	cout<<"Enter value of width: ";
	    	cin>>width;
	    	
		}
	    
        float calculate_area()
		{
			return length * width;
			}	
};



int main()
{
	Rectangle r1;
	//r1.calculate_area();
	cout<<"Area of Rectangle is :"<<r1.calculate_area();
}