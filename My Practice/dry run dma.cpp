#include<iostream>
using namespace std;

int main(){
	int array[3]={2,5,7};
	int *p = new int;
	p = array;
	
	cout<<*(p++)<<endl;
	cout<<p<<endl;
	cout<<*(p+2)<<endl;
	cout<<(--p)<<endl;
	cout<<p<<endl;
	cout<<*p<<endl;
	
	*(p+1) = 9;
	cout<<*(p++)<<endl;
	cout<<p<<endl;
	cout<<*p<<endl;
	
	delete p;
}
/*
2: Output of *(p++). Prints the value at the current position (2) and then increments p.

0x7f9f9a6380f0: Output of p. Prints the memory address where p is pointing after the first increment.

7: Output of *(p+2). Prints the value at the position two steps ahead from the current position (which is 7).

0x7f9f9a6380f0: Output of (--p). Decrements p and then prints the memory address where p is pointing.

0x7f9f9a6380f0: Output of p. Prints the memory address where p is currently pointing.

2: Output of *p. Prints the value at the current position, which is 2.

2: Output of *(p++). Prints the value at the current position (2) and then increments p.

0x7f9f9a6380f4: Output of p. Prints the memory address where p is pointing after the increment.

9: Output of *p. Prints the value at the current position, which is 9.
*/