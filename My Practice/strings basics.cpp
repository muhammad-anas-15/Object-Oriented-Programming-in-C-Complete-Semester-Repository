/*scope resolution operator :: if global and local variable has same name and you want to access local variable       
getline(cin,string name)


for-each loop:    for (datatype variable-name : arrayname)
                    { statement(s); }


 */

#include<iostream>
using namespace std;
#include<string>

int main()
{
//	string first_name ="Hello";
//	string last_name ="World!";
//	string name;
//	
//	cout<<"Full name: "<<first_name + last_name<<endl;
//	
//	cout<<"Enter string: ";
//	getline(cin,name);
//	cout<<name<<endl;
	
//	bool status;
//	cout<<"Enter status: ";
//	cin>>status;

int array[5]={4,5,6,7,8};
  for(int i :array)
{
	cout<<i<<" ";
}
}