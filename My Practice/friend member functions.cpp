#include<iostream>
using namespace std;

class Square;
class Display{
	public:
		void displaydimensions(Square &);
};
class Square{
	private:
		int side;
	public:
	     Square(int s):side(s){}
	     friend void Display::displaydimensions(Square &);
		 	
};
     void Display::displaydimensions(Square &s)
     {
       cout<<"Square Side: "<<s.side<<endl;
	 }
	
int main(){
	Square S1(6);
	Display D1;
	D1.displaydimensions(S1);
}	
	 