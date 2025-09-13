// C++ Program to Demonstrate
// Operator Overloading
#include <iostream>
using namespace std;

class Complex {
private:
	int real, imag;

public:
	Complex(int r = 0, int i = 0)
	{
		real = r;
		imag = i;
	}

	// This is automatically called when '+' is used with
	// between two Complex objects
	Complex operator+(Complex const& obj)//pass by reference
	{
		Complex res;
		res.real = real + obj.real;
		res.imag = imag + obj.imag;
		return res;
	}
	void print() { cout << real << " + " << imag<<"i" << '\n'; }
};

int main()
{
	Complex c1(10, 5), c2(2, 4),c4;
	Complex c3 = c1 + c2;// c1 to call fun and C2 pass as argument c1.+(c2)
	//Complex c4 = c1 + c2 + c3; can be done it first add rightmost 2 obj(c2+c3) and then add it with firstc(c1).
	c4 =c1.operator+(c2); //can be done like this.
	c2.print();
	//if we want to perform other operator function like sub,mul,div we must define member function for all these separately.
	c3.print();
}
