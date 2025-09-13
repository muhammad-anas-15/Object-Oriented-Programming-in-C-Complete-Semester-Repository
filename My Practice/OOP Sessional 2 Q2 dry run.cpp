#include<iostream>
using namespace std;

class B{
	protected:
		int y;
	public:
	    B(int _y = 5):y(_y){}	
	    void X(){
	    	cout<<"y is: "<<Y()<<endl;
		}
		int Y(){
			return 2*y;
		}
};
class D: public B{
	public:
		int Y(){
			return y*y*y;
		}
};

int main(){
	D d;
	d.X();
}