#include<iostream>
using namespace std;

struct Book{
	int book_id;
	int book_pages;
	int book_price;
};

int main(){
	
	Book b1[5] ;        //Array of structure declaration.
	int max,temp;
	
	for(int i=0; i<5; i++)
	{
		cout<<"Enter Book ID: ";
		cin>>b1[i].book_id;
		cout<<"Enter Book Pages: ";
		cin>>b1[i].book_pages;
		cout<<"Enter Book Price: ";
		cin>>b1[i].book_price;
		cout<<"\n\n";
	}

    max =b1[0].book_price; 	
    temp=0;
    
    for(int i=0; i<5; i++)
    {
    	if(b1[i].book_price > max)
    	{
    		cout<<b1[i].book_id<<endl;
    		cout<<b1[i].book_pages<<endl;
    		cout<<b1[i].book_price<<endl;
		}
	}
	return 0;
}
