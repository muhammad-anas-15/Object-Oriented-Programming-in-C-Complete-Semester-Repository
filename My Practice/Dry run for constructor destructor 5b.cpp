#include<iostream>
using namespace std;

class A{
	public:
		A(){
			cout<<"A";
		}
		A(int x){
			cout<<x;
		}
};
class B{
	    A obj1;
	public:
		static A ob;// as class obj is static so it is ignored as it is define for other class outside body of class. 
		B(){
			cout<<"B";
		}
};
A B::ob; //global variable , so it is executed first then main.
int main(){
	B obj1;//when object is created memory is allocated to all data members of class then constructor is called.
	B obj2;
}
/*
Output:
         AABAB
*/