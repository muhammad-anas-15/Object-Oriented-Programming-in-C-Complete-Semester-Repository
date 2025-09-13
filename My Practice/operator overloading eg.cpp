#include<iostream>
using namespace std;

class height{
	public:
		int meter;
		height(int h){
			meter=h;
		}
		void operator ++(){
			++meter;
		}
		void operator ++(int){
			meter++;
		}
		void display(){
		cout<<meter<<endl;	
		}
};
int main(){
	height h1(4);
	++h1;
	h1++;
	h1.display();
}