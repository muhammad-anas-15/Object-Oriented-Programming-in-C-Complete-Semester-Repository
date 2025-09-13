#include<iostream>
using namespace std;

class data{
	private:
		int x,y,z;
	public:
	void set_data(int x ,int y, int z)
	{
		this->x = x;// this keyword is used to copy value for same name of data members.
		this->y = y;// if we don't use 'this' then the value of all data members is 0.
		this->z = z;
		}	
	void display()
	{
		cout<<"Value of x ="<<x<<endl;
		cout<<"Value of y ="<<y<<endl;
		cout<<"Value of z ="<<z<<endl;
		}	
};

int main(){
	data d1;
	d1.set_data(4,2,9);
	d1.display();
	
}