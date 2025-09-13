#include<iostream>
using namespace std;

class Shop{
	int itemID[5];
	int no_of_items[5];
	int count = 0;
	
	public:
		void input();
		void display();
};
void Shop::input()
		{
			cout<<"Enter Product "<<count+1<<" ID: ";
			cin>>itemID[count];
			cout<<"Enter No of items: ";
			cin>>no_of_items[count];
			count++;
		}
void Shop::display()
         {
         	for(int i=0; i<count; i++)
         	{
			 
         	cout<<itemID[i]<<endl;
	        cout<<no_of_items[i]<<endl;
	     	}
        }
int main()
{
	Shop S1;
	S1.input();
	S1.display();
}
