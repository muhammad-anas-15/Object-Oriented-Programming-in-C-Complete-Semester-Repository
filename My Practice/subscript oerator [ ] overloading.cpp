#include<iostream>
using namespace std;

class A
{
	private:
		int a[10];
	public:
	    void input(int i, int v)
		{
		   a[i]	= v;
		}	
		int operator[](int index)
		{
			return (a[index]);
		}
};
int main()
{
	A a1;
	for(int i=0; i<5; i++)
	a1.input(i , 10*i+1);
	for(int i=0; i<5; i++)
	{
	cout<<a1[i]<<" ";
    }
}