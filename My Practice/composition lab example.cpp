#include<iostream>
using namespace std;
class Engine{
	public:
		string type;
		Engine(string t):type(t){}
		void show(){
			cout<<"Engine type: "<<type<<endl;
		}
};
class Car{
	public:
		string brand;
		Engine e;
		//Car(string b, Engine E):brand(b),e(E){}
		Car(string t, string b):e(t),brand(b){}
		void display(){
			cout<<"Car has "<<brand<<" brand"<<endl;
			e.show();
			
		}
};
int main(){
//	Car C1("Vezel",Engine("Hybrid"));
    Car C1("Vezel","Hybrid");
	C1.display();
	return 0;
}