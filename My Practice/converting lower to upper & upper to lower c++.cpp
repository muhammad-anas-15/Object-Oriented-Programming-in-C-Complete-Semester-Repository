#include<iostream>
#include<string.h>
#include<cctype> 
using namespace std;

int main()
{
	string str = "Hello World";
	int length =  str.length();
	
	for(int i=0; i<length; i++)
	{
		if(isupper(str[i]))
		{
			str[i]=tolower(str[i]);
			
		}
		else if(islower(str[i]))
		{
			str[i]=toupper(str[i]);
			
		}
	}
	cout<<str;
}