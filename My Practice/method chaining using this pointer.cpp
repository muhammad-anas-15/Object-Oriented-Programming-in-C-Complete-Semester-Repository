#include<iostream>
using namespace std;
class A{
	int a, b;
	public:
		A &set_data(int a, int b)
		{
			this->a = a;
			this->b = b;
			return *this;
		}
		void display(){
			cout<<"The value of a"<<" "<<"& b is "<<a<<" :"<<b<<endl;
			//cout<<this<<endl;
		}
};
int main()
{
	A obj;
	obj.set_data(4,6).display();
	return 0;
}