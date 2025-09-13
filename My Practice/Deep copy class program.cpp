#include<iostream>
using namespace std;

class Deepcopy{
	public:
	int* data;
	Deepcopy(Deepcopy& obj){
		data = new int(*obj.data);//allocate new member using deep copy.
	}
	
	Deepcopy(int val){
		*data = val;
	}
//	void display()
//	{
//		cout<<*data<<endl;
//	}
};
int main()
{
	Deepcopy D1(6);
	Deepcopy D2 = D1;
//	D1.display();
//	D2.display();
	
	cout<<*D1.data<<endl;
	cout<<*D2.data<<endl;
}