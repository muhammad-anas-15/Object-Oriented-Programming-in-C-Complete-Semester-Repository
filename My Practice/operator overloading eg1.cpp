#include<iostream>
using namespace std;

class Increment
{
	private:
		int a;
		int b;
	public:
	    Increment():a(0),b(0){}
		Increment(int a, int b)
		{
			this->a = a;
			this->b = b;
		}	
		void display()
		{
			cout<<"sum of a is "<<a<<endl;
			cout<<"sum of b is "<<b<<endl;
		}
		
		int getter1()const{return a;}
		int getter2()const{return b;}
		int setter1(int a){this->a = a;}
	    int setter2(int b){this->b = b;}
		friend Increment operator+(Increment &, Increment &); //defining asnon-member friend functions.
//		{
//			Increment I1;
//			I1.a = a + obj.a;
//			I1.b = b + obj.b;
//			return I1;

//            int c = a + obj.a;
//            int d = b + obj.b;
//            return Increment(c, d);
//		}
};

Increment  operator+(Increment &obj1, Increment &obj2)
{
	Increment I1;
			I1.setter1(obj1.getter1() + obj2.getter1()) ;
			I1.setter2(obj2.getter2() + obj2.getter2()) ;
			return I1;
}
int main()
{
	Increment I1(6, 9), I2(4, 8);
	Increment I3= I1+I2;
	I3.display();
}