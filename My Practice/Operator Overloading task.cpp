#include<iostream>
using namespace std;

class height {
public:
    int meter;

    // Default constructor
    height() : meter(0) {}

    // Parameterized constructor
    height(int h) : meter(h) {}

    // Prefix increment
    void operator ++() {
        ++meter;
    }

    // Postfix increment
    void operator ++(int) {
        meter++;
    }

    // Prefix decrement
    void operator --() {
        --meter;
    }

    // Postfix decrement
    void operator --(int) {
        meter--;
    }

    // Multiplication operator
    height operator*(height const& obj) {
        height temp;
        temp.meter = meter * obj.meter;
        return temp; // Added missing semicolon
    }

    // Addition operator
    height operator+(height const& obj) {
        height temp;
        temp.meter = meter + obj.meter;
        return temp; 
    }
    
    // Subtraction operator
    height operator-(height const& obj) {
        height temp;
        temp.meter = meter - obj.meter;
        return temp; 
    }
    //Division operator
    height operator/(height const& obj) {
        height temp;
        temp.meter = meter / obj.meter;
        return temp; 
    }
    //Compairison operator ">"
    height operator>(height const& obj) {
        height temp;
        temp.meter = meter > obj.meter;
        return temp; 
    }
     //Compairison operator "<"
    height operator<(height const& obj) {
        height temp;
        temp.meter = meter < obj.meter;
        return temp; 
    }
     //Compairison operator "=="
    height operator==(height const& obj) {
        height temp;
        temp.meter = meter == obj.meter;
        return temp; 
    }
    void display() {
        cout << meter << endl;    
    }
};

int main() {
    height h1(7);
    ++h1;
    h1.display(); //pre-increment value = 8
    h1++;
    h1.display(); //post-increment value = 9

    cout << "\n";

    height h2(5);
    --h2;
    h2.display(); //pre-decrement value = 4
    h2--;
    h2.display(); //post-decrement value = 3
    cout << "\n";
    
    height h3; 
    h3 = h1 * h2;// multiplcation of h1 & h2 = 9*3 =27
    h3.display(); 
    cout << "\n";
    
    height h4; 
    h4 = h1 + h2;// addition of h1 & h2 = 9+3 =12
    h4.display(); 
    cout << "\n";
    
    height h5; 
    h5 = h1 - h2;// subtraction of h1 & h2 = 9-3 =6
    h5.display(); 
    cout << "\n";
    
    height h6;
    h6 = h1/h2;
    h6.display();// divition of h1 & h2 = 9/3 =3
    cout << "\n";
    
    height h7;
    h7 = h1 > h2;
    h7.display();//if h1>h2 return 1 or else 0
    cout << "\n";
    
    height h8;
    h8 = h1 < h2;
    h8.display();//if h1<h2 return 1 or else 0
    cout << "\n";
    
    height h9;
    h9 = h1 == h2;
    h9.display();//if h1==h2 return 1 or else 0
    cout<<"\n";
}
