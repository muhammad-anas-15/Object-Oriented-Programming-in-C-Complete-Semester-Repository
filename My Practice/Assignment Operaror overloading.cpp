#include<iostream>
using namespace std;

class A
{
	private:
		int a;
	public:
	    A(int x):a(x){}	
		void operator=(A &obj)
		{
			a = obj.a;
		}
		void show()
		{
		cout<<"Value of a is " <<a<<endl;
	}
};
int main()
{
	A a1(0), b1(5);
	a1 = b1;
	a1.show();
	
}