#include<iostream>
using namespace std;

class A{
	public:
		A(){
			cout<<"Constructor for A"<<endl;
		}
};
class myclass{
	public:
		static A getvalue(){
		    static A a;
		    cout<<"Hello"<<endl;
		    return a;
		}
};
int main(){
	myclass obj1;// no default constructor so compiler provide it with empty braces.
	A obj2 = myclass::getvalue();// we can access other class function through that class name.
	A obj3 = obj1.getvalue();//as there is static so it is called once and inner cout statement executed.
}
/*
Output
Constructor for A
Hello
Hello
*/