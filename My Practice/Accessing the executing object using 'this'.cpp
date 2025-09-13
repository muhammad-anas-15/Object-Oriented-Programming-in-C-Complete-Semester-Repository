#include<iostream>
using namespace std;
class A{
	public:
		void display(){
			cout<<"The address of object: ";
			cout<<this<<endl;
		}
};
int main()
{
	A obj;
	obj.display();
	return 0;
}