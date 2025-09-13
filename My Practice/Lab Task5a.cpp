#include<iostream>
#include<string>
using namespace std;

class Items // class definition for Grocery Store Inventory.
 {	
	private:
		// Data Members of Grocery Class an Item have id,name,price and quantity.
	int Unique_ID; 
	string name;
	float Price;
	float quantity;
	
	public:
		Items():Unique_ID(0),name(""),Price(0.0),quantity(0.0){}// Default Constructor.
		
		// Parametrized constructor using memeber initializing list to initialze values to private data members.
		Items(int u, string n, float p, float q) :Unique_ID(u),name(n),Price(p),quantity(q){}
		
		~Items()// Destructor to Destroy Object.
		{
            cout<<"Object Destroyed!\n";
        }
		
		int Get_ID () const // Getter Function for Unique ID.
		{
			return Unique_ID;
		}
		void Set_ID(int id) // Setter function to set Private data memeber with function parameter.
		{
			Unique_ID =id;
		}
		
		string Get_Name () const// Getter Function for Name.
		{
			return name;
		}
		void Set_Name(string n)// Setter Function for Name.
		{
			name = n;
		}
		
		float Get_Price () const// Getter Function for Price.
		{
			return Price;
		}
		void Set_Price(float p)// Setter Function for Price.
		{
			Price = p;
		}
		
		float Get_Quantity () const// Getter Function for Quantity.
		{
			return quantity;
		}
		void Set_Quantity(float q)// Setter Function for Quantity.
		{
			quantity = q;
		}
	  
	void Display_items() const // Member Function for Displaying Item Details.
	{
		cout<<"Unique ID: "<<Unique_ID<<endl;
		cout<<"Name: "<<name<<endl;
		cout<<"Price: "<<Price<<endl;
		cout<<"Quantity: "<<quantity<<endl;
	}
	
        
};
void Display_items(const Items I1[], int total_no_of_items)// Dispaly Function Definition
{

for(int i=0; i<total_no_of_items; i++)
	{
		cout<<"Item "<<i+1<<endl;
        I1[i].Display_items();
		cout<<"\n";
	}
}
void Update_items(Items &I1)//Update Item Function Definition. Passing Obj by reference so that changes can reflect in main.
{
	float new_quantity;
	float new_Price;
	string aspect;
	
            //Prompt users to enter which aspect they want to update.
         	cout<<"Enter which aspect you want to update P for price and Q for quantity: ";
         	cin.ignore();// Empty Buffer.
	        getline(cin,aspect);
	        
	    
	        if(aspect == "Q" || aspect == "q")//If condition is true
	        {
	        	cout<<"Enter new quantity: ";
	        	cin>>new_quantity;
	        	I1.Set_Quantity(new_quantity);//Call set_quantity function and set new quantity . 
			}
			else if(aspect == "P" || aspect == "p")
			{
				cout<<"Enter new price: ";
	        	cin>>new_Price;
	        	I1.Set_Price(new_Price);//Call set_price function and set new price . 
			}
			else
			{
				cout<<"Invalid aspect!";
			}
			

}
void Search_for_items(const Items I1[], int total_no_of_items,int ID)//Search function definition 
{
  int found = 0;
	for(int i=0; i<total_no_of_items; i++)
	{
		if(I1[i].Get_ID() == ID)// if user enter id is equal to Item id.
		{
			cout<<"Item Found.";// then display item found.
			I1[i].Display_items();//call display item function.
			found++;
            break;
	}
		
}
	if(found == 0)
		{
			cout<<"Item not found!";// if user enter id is not equal to Item id.
		}
}
int main()
{
	int Uniq_ID;
	string nam;
	float pric;
	float quanty;
	
	
	int total_no_of_items;
	cout<<"Enter total number of items to store: ";// Prompt user to enter total no of items to store. 
	cin>>total_no_of_items;
	
	Items I1[total_no_of_items];// store item in array.
	
	for(int i=0; i<total_no_of_items; i++)// Ask user to enter each item details.
	{
		cout<<"Enter Item "<<i+1<<endl;
		cout<<"ID: ";
		cin>>Uniq_ID;
		
		cout<<"Name: ";
		cin.ignore();
		getline(cin,nam);
		
		cout<<"Price: ";
		cin>>pric;
		
		cout<<"Quantity in Kg: ";
		cin>>quanty;
		
		I1[i] = Items(Uniq_ID, nam, pric, quanty);// pass all details to parametrized constructor.
		cout<<"\n";
	}
	
	int choice;
	cout<<"\n\n";
	
	//Menu Driven Program.
	do
	{
		
		cout<<"***Welcome to Inventory***\n";
		cout<<"Press [1] for Display items:\n";
		cout<<"Press [2] to Update item:\n";
		cout<<"Press [3] to Search for item:\n";
		cout<<"Press [0] to exit\n\n";
		
		cout<<"Enter your choice: ";
		cin>>choice;
		
		int found = 0;// record of items.
		
		switch(choice)
		{
			case 1:
				Display_items(I1,total_no_of_items);
				break;
				
			case 2:
				int ID;
				cout<<"Enter Unique ID of item which you want to update: ";
	            cin>>ID;
	            found = 0;
	            for(int i=0; i<total_no_of_items; i++)
                   	{
	  	          if(I1[i].Get_ID() == ID)
		                   { 
	                         Update_items(I1[i]);
	                         cout<<"Item Updated Successfully!\n\n";
	                         found++;
	                         break;
	                  }
	                   
		      	}
			     if(found == 0)
	               {
	               	cout<<"Item not Found!\n\n";
				   } 
			        break;
				
			case 3:
				int id;
			    cout << "Enter the ID of the item to search: ";
                cin >> id;
                Search_for_items(I1, total_no_of_items, id);
			    break;
			    
			case 0:
		     cout << "Exiting program..." << endl;
              break;
        
			default:
			       cout<<"Invalid Input!";			
		}
		if (choice == 0)
		{
			break;
		}
		
	}
	while(choice != 0);
	
	return 0;
}                   
		
		