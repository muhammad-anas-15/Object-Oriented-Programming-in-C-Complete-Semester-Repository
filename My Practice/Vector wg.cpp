#include<iostream>
#include<vector>
using namespace std;

void display(vector<int> &v)// 'v' is reference
{
	for(int i=0; i<v.size(); i++)
	{
		cout<<v[i]<<" ";
	}
	cout<<endl;
}

int main()
{
	vector<int> v1;// 'v1' is name of vector.
	
	int element;
	for(int i=0; i<4; i++)
	{
		cout<<"Enter an Element to add to the Vector: ";
		cin>>element;
		v1.push_back(element);
	}
	display(v1);
}
