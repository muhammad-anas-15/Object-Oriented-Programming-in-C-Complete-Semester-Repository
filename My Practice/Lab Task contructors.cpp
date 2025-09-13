#include<iostream>
using namespace std;

class Rectangle{
	private:
		float length;
		float width;
	public:	
	Rectangle():length(0.0),width(0.0){}
	void set_length(float);
	void set_width(float);
	float Perimeter();
	float Area();
	void show();
};
void Rectangle::set_length(float l)
{
	length = l;
}
void Rectangle::set_width(float w)
{
	width = w;
}
float Rectangle::Perimeter(){
	return 2*(length+width);
}
float Rectangle::Area(){
	return length*width;
}
void Rectangle::show(){
	cout<<"Length of Rectangle is: "<<length<<" and width is: "<<width<<endl;
}
int sameArea(Rectangle R1, Rectangle R2){
	if(R1.Area() == R2.Area()){
		return 1;
	}
	else
	{
		return 0;
	}
}
int main(){
	Rectangle R1,R2;
	R1.set_length(4);
	R1.set_width(3);
	cout<<"Perimeter of Rectangle is "<<R1.Perimeter()<<endl;
	cout<<"Area of Rectangle is "<<R1.Area()<<endl;
	R1.show();
	cout<<"\n\n";
	R2.set_length(4);
	R2.set_width(3);
	cout<<"Perimeter of Rectangle is "<<R2.Perimeter()<<endl;
	cout<<"Area of Rectangle is "<<R2.Area()<<endl;
	R2.show();
	
	cout<<sameArea(R1,R2)<<endl;
}