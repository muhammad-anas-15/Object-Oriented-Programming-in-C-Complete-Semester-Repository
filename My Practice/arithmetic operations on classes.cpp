#include<iostream>
using namespace std;

class Arithmetic_operations_on_classes{
	private:
		int a;
	public:
	    Arithmetic_operations_on_classes():a(0){}
	    Arithmetic_operations_on_classes(int x):a(x){}
	    
	    void operator++(){
	    	++a;
		}
		void operator++(int){
	    	a++;
		}
		void display(){
			cout <<"The value of a: "<<a<<endl;
		}	    
		
		Arithmetic_operations_on_classes operator+(Arithmetic_operations_on_classes const& obj){
			Arithmetic_operations_on_classes result;
			result.a = a+ obj.a;
			return result;
		}
};
int main(){
	Arithmetic_operations_on_classes A1(5);
	++A1;
	A1.display();
	Arithmetic_operations_on_classes A2(7);
	A2++;
	A2.display();
	Arithmetic_operations_on_classes A3;
	A3 = A1 + A1;
	A3.display();
	
}