#include <iostream>
using namespace std;

class Complex {
private:
	int real, imag;
	string x;

public:
	Complex(int r = 0, int i = 0)
	{
		real = r;
		imag = i;
	}
	Complex(string i)
	{
		x = i;
	}

	Complex operator+(Complex const& obj)
	{
		Complex res;
		res.real = real + obj.real;
		res.imag = imag + obj.imag;
		return res;
	}
	void print() { cout << real << " + i" << imag << endl; }
	
	Complex operator+(Complex obj)
	{
		string m = x + obj.x;
		cout<<"Addition of 2 strings is: "<<m<<endl;
	}
};


int main()
{
	Complex c1(10, 5), c2(2, 4);
	Complex c3 = c1 + c2;
	c3.print();
	
	Complex C4("Hello");
	Complex C5("World");
	C4 + C5;
	
}
