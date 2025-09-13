#include<iostream>
using namespace std;

class data{
//	int a,b;
//	const int x;
	
	public:
//	   const data():x(10)// use default constructor to initialized const variable value with colon:
//		{
//			
//		}
//		void input(int e)
//		{
//			x = e;// this will cause error because x is declared const 
//		}
		void display(void) const;
};
void data::display(void) const
{
	cout<<"kesa he"<<endl;
}

int main()
{
	const data d1;
	d1.display();
}