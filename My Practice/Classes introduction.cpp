#include<iostream>

using namespace std;

class Swapping{
      private:
         	int a;
	        int b;
            int temp;
      public:      
            void show_actual_value(int a,int b,int c);
            void swap_values(int a,int b,int c);
};

void Swapping::show_actual_value(int a,int b,int c)
{
	cout<<"Value of a: "<<a<<endl;
	cout<<"Value of b: "<<b<<endl;
}
void Swapping::swap_values(int a,int b,int c)
{
	c = a;
	a = b;
	b = c;
	cout<<"Value of a: "<<a<<endl;
	cout<<"Value of b: "<<b<<endl;
	cout<<"Value of c: "<<c<<endl;
	
}
int main()
{
	Swapping values;
	values.show_actual_value(4,6,0);
    cout<<"\n\n";
	values.swap_values(4,6,0);
}