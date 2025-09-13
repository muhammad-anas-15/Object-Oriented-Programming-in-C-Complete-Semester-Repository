#include<iostream>
using namespace std;
class Distance;
class Add{
	public:
		int increment (Distance &d);
		//int decrement (Distance &d); time consuming because define separate function for each implementation, instead of this make friend class.
		int decrement (Distance &d);
};
class Distance{
	private:
		int meter;
		friend class Add;
	    friend int Add::increment (Distance &d);
	public:
	    Distance(int m):meter(m){}	
};
int Add::increment (Distance &d){
	d.meter+=5;
	return d.meter;
}
int Add::decrement (Distance &d){
	d.meter-=5;
	return d.meter;
}
int main(){
	Distance D1(5);
	Add A1;
	cout<<"Value after increment is: "<<A1.increment( D1)<<endl;
	cout<<"Value after decrement is: "<<A1.decrement( D1);
}