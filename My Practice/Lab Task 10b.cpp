#include <iostream>
using namespace std;

class Complex {
private:
    int real;
    int imag;

public:
    Complex(int r, int i) : real(r), imag(i) {}

    friend Complex addComplex(const Complex& c1, const Complex& c2);

    void display() const 
    {
        cout << real << " + " << imag << "i" << endl;
    }
};

Complex addComplex(const Complex& c1, const Complex& c2) 
{
    int realSum = c1.real + c2.real;
    int imagSum = c1.imag + c2.imag;
    
          return Complex(realSum, imagSum);
}

int main() 
{
    Complex c1(8, 2);
    Complex c2(4, 9);

    cout << "First complex number: ";
    c1.display();

    cout << "Second complex number: ";
    c2.display();

    cout << "Sum of complex numbers: ";
    addComplex(c1, c2).display(); 

    return 0;
}
