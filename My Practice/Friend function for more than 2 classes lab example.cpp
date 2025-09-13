#include<iostream>
using namespace std;
class ClassB;
class ClassA{
	private:
		int A;
		friend int sum(ClassA a, ClassB b);
	public:
	    ClassA(int x):A(x){}	
};
class ClassB{
	private:
		int B;
		friend int sum(ClassA a, ClassB b);
	public:
	    ClassB(int y):B(y){}	
};
int sum(ClassA a, ClassB b){
	return (a.A + b.B);
}
int main(){
	ClassA a1(10);
	ClassB b1(3);
	cout<<"Sum is: "<<sum(a1,b1);
}