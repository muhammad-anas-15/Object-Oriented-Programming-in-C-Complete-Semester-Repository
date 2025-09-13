#include<iostream>
using namespace std;

struct rectangle{
	int length;
	int width;
};
void output(int length, int width);
//void output();
int main()
{
   rectangle r= {3,4};
   output(r.length, r.width);	
}
void output(int length, int width)
{
	cout<<"Rectangle :\n";
	cout<<"Length of Rectangle is: "<<length<<endl;
	cout<<"Width of Rectangle is: "<<width<<endl;
}
