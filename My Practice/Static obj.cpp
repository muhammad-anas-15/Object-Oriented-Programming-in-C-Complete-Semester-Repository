#include<iostream>
using namespace std;

class Demo{
	public:
	
	Demo(){
		cout<<"Object destroyed:";
	}

};
void f()
{
	static Demo d;
}
int main()
{
	f();
}