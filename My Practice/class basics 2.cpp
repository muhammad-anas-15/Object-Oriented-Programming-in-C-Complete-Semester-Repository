#include<iostream>

using namespace std;
class names{
	public:
		void get_name();
	    string set_name();
	    void display();	
};
void get_name(string a)
{
	cout<<"Enter names: ";
	getline(cin,a);
	cin>>a;
}
string set_name(string a)
{
	string b = a;
	return b;
}
void display(string b)
{
	cout<<"Names are: ";
}
int main()
{
	string na;
    names s1;
    s1.get_name();
    s1.set_name();
    s1.display();
}