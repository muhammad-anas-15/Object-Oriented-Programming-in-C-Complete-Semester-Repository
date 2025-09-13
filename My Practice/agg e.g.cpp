#include<iostream>
using namespace std;

class faculty{
	public:
		string name;
		faculty(string name ="")
		{
			this->name = name;
		}
};

class University
{
	public:
		faculty *fac;
		University(faculty *f)
		{
			fac = f;
		}
		
		~University()
		{
			cout<<"Destructor called.";
		}
		void show()
		{
			cout<<fac->name<<endl;
		}
};
int main()
{
     faculty *ptr;
     ptr = new faculty("bnvc");
	 University U1(ptr);
	 U1.show();	
	 delete ptr;
}