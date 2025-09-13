#include<iostream>
using namespace std;

class A{
	int a;
	public:
		A(){
			a =10;
			cout<<"Default copy constructor "<<a<<endl;
		}
		A(const A& obj){
			a = obj.a;
			cout<<"Copy Constructor "<<a<<endl;
		}
		void set(int x){
			a = x;
		}
};      
	int main(){
		A obj;
		obj.set(11);
		A a1 = obj; // both are same.
		A a2(obj); // both are same.
	}
