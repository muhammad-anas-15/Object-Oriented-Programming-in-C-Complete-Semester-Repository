#include<iostream>
using namespace std;

struct ProductData // Structure definition
{
	string name; // members of structure.
	float price;
	float quantity;
};

void createProductData(ProductData *P1); // Function Prototype Create Product Data.
void displayProductData(ProductData *P1);// Function Prototype Display Product Data.
int main()
{
	ProductData P1,P2; // Two structure variables for products.
	
	createProductData(&P1); // Calling Create Product Function, we passing address of Variable P1, so that changes can be show in main function.
	cout<<"Products details\n";
	displayProductData(&P1);// calling display Function for Variable 1.
	cout<<"\n\n";

	createProductData(&P2); // Calling Function for Variable 2
	cout<<"Products details\n";
	displayProductData(&P2);
	
}
void createProductData(ProductData *P1) //Function take input from user.
{
    cout<<"Enter Product Name: ";//Prompt user to enter product Name.
    cin.ignore(); // Empty buffer.
	getline(cin, P1->name);
	cout<<"Enter Product Price: ";// Prompt user to enter Product Price.
	cin>>P1->price;
	cout<<"Enter Price Quanity in Kg : ";// Prompt user to enter Product Quantity.
	cin>>P1->quantity;	
	cout<<"\n"; 
}
void displayProductData(ProductData *P1)// Function will display the Product details.
{
	cout<<"Product Name: "<<P1->name<<endl;
	
	cout<<"Product Price: "<<P1->price<<endl;
	
	cout<<"Price Quanity in Kg : "<<P1->quantity;
	
}
