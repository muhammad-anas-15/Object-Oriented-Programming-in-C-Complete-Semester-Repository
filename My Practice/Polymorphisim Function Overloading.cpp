#include<iostream>
#include<string>
using namespace std;

class Addition{
	private:
		string a;
		string b;
    public:
	     int addition(int x ,int y)
		 {
		 	return x+y;
		 }	

		 int addition()
		 {
		 	 string a = "Hello";
			 string b = "world";
			 string c = a + b;
		 	 cout<<"addition: "<<c;
	
		 }	
		 
};
int main()
{
	Addition A1;
	cout<<A1.addition(7,6);
	cout<<endl;
	A1.addition();
	return 0;
}