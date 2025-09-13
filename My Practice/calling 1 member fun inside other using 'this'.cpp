#include<iostream>
using namespace std;
class A{
	public:
		void display(){
			cout<<"The vowel alphabets are:\n";
			this->call();
		}
		void call();
};
void A::call(){
	cout<<"A is a vowel:\n";
	cout<<"E is a vowel:\n";
	cout<<"I is a vowel:\n";
	cout<<"O is a vowel:\n";
	cout<<"U is a vowel:\n";
	
}
int main()
{
	A obj;
	obj.display();
	return 0;
}