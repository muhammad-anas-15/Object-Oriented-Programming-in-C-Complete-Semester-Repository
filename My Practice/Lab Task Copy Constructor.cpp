#include<iostream>
using namespace std;

class Complex{
	private:
		float real_part;
		float imaginary_part;
	public:
	    void set(float, float);
		void dispaly();
		Complex sum(Complex);	
};
void Complex::set(float r, float i)
{
	real_part=r, imaginary_part=i;
}
void Complex::dispaly(){
	cout<<real_part<<"+"<<imaginary_part<<"i"<<endl;
}
Complex Complex::sum(Complex C2){
	Complex temp;
	temp.real_part =real_part+C2.real_part;
	temp.imaginary_part =imaginary_part+C2.imaginary_part;
	return temp;
}
int main(){
	Complex C1,C2,C3;
	C1.set(2,6);
	C1.dispaly();
	cout<<"\n";
	C2.set(3,8);
	C2.dispaly();
	cout<<"\n\n";
	C3 = C1.sum(C2);
	C3.dispaly();
}