#include<iostream>

using namespace std;

int main()
{
	int a,b,c,d;
	int result1,result2;
	char dumychar;
	cout<<"Enter First Expression :";
	cin>> a >> dumychar >>b;
	cout<<"Enter Second Expression :";
	cin>> c >> dumychar >>d;
	
	
	result1 = (a*d) + (b*c);
	result2 = b*d;
	
	cout<<"Answer is :"<<result1 << "/"<<result2;
	return 0;
}