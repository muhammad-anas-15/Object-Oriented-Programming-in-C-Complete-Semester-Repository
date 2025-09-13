/*
class base2: protected base1
-->In this the specifier which are public in base1 class are inherited as protected in derived class base2.

class base2: private base1
-->In this the specifier which are public/protected in base1 class are inherited as private in derived class base2.

*/


#include<iostream>
using namespace std;

class A{
	private:
	int id;
	public:
		A():id(0){}
};
class B:private A{
	public:
		B1(int a):A(){
			id = a;
		}
//		void set(int a){
//			id = a;
//		}
		int getID() const{
			return id;
		}
};
int main(){
	B b1;
	b1.set(5);
	cout<<b1.getID();
}