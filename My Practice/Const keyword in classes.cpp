#include<iostream>
using namespace std;

class data{
	int a,b;
	const int x;// either you can initialize const variable here.
	
	public:
		data():x(10)// use default constructor to initialized const variable value with colon:
		{
			
		}
//		void input(int e)
//		{
//			x = e;// this will cause error because x is declared const 
//		}
		void display();
};
void data::display()
{
	cout<<"x: "<<x<<endl;
}

int main()
{
	data d1;
//	d1.input(6);
	d1.display();
}