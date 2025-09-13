#include<iostream>
using namespace std;
class myobj{
	public:
		static int count;
		myobj(){
			count++;
			cout<<"Costructor called!"<<endl;
			cout<<"Count is: "<<count<<endl;
		}
		
		
		~myobj()
		{
			count--;
			cout<<"Destructor called!"<<endl;
			cout<<"Count is: "<<count<<endl;
		}
	
};
int myobj::count = 0;

int main()
{
   myobj *m1 = new myobj[3];
	cout<<endl;
	delete[] m1;
}


