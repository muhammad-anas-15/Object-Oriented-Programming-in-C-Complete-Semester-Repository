#include<iostream>
using namespace std;

class Base1{
	public:
		void function1(){
			cout<<"Base class 1"<<endl;
		}
};
class Base2{
	public:
		void function1(){
			cout<<"Base class 2"<<endl;
		}
};
class Derived:public Base1 , public Base2{
	public:
		void function1(){
			cout<<"Derived class 1"<<endl;
		}
};
int main(){
	Derived D1;
	//D1.function3();
	//D1.function1();// error , request for member 'function1' is ambigous.
	//D1.Base1::function1();
	D1.function1();//error will not cause because derived class will prefer his own memeber function either
	               //it has same name as base class member function.
}
/*
Ambiguity:
         If base classes and have same member function name, and we declare obj of Derived class than if we call member,
         function of any base class than there is ambiguity, compiler don't know which function called, because both
         have same name.
         
         This ambiguity can be also for same name data memebers, variables.
      
Solution1: 
            derived_class object_name . Base_class_name ::member_function().
            
Solution2: 
           you can 1 base_class member function inside other or in derived class in the same way .
		   look if we are calling member function of base class in derived class syntax is that,
		   
	  --> "Base_class_name :: member_function()."
		   
		   Then in this case we can call member function like this with derived class object,
		   
      -->  "D1.function1();"
		   
		               
         	     

*/