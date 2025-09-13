#include<iostream>
using namespace std;

class A
{
	private:
		int a;
	public:	
	A(){
		cout<<"Constructor Called!\n";
		a = 0;
	}
	A(int x){
		a = x;
	}
	void show(){
		cout<<a
		<<endl;
	}
	~A(){
		cout<<"Destructor!\n";
	}
};
   int main()
   {
 A *obj = new A;
 A *obj1 = new A(5);
 obj1->show();
 delete obj;
}