#include<iostream>
using namespace std;

class Square;
class Rectangle{
	private:
		int length;
		int width;
	public:
	    Rectangle(int l, int w): length(l),width(w){}
		friend void area(Rectangle &, Square &);	
};
class Square{
	private:
		int side;
	public:
	     Square(int s):side(s){}
		 friend void area(Rectangle &, Square &);	
};
     void area(Rectangle &r, Square &s){
     	cout<<"Area is: "<<endl;
     	cout<<"Rectangle: "<<r.length * r.width<<endl;
     	cout<<"Square: "<<s.side * s.side<<endl;
	 }
	
int main(){
	Rectangle R1(5,6);
	Square S1(6);
	area(R1,S1);
}	
	 