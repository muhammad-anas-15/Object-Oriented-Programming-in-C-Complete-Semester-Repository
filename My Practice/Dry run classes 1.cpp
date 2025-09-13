#include <iostream>
using namespace std;
class Dummy {
float z;
int x, y;
public:
Dummy(int x = 0, int y = 1) :x(x + 2), y(y + 3) {
z = x + y + 1;
}
void print() {
cout << " X= " << x
<< " Y = " << y
<< " Z = " << z;
}
};
int main() {
Dummy d(10);// when we send only 1 parameter it is assign to left most data member only.
d.print();
}