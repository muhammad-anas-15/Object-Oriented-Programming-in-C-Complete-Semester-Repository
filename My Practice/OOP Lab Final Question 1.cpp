#include<iostream>
#include<string>
using namespace std;

class Orientation_Space_Station_23P_0613//Class definition
{
	private:
		//data members
		string *Tools[3];
		string *supplies[3];
		string *Artifacts[3];
		string *Repair_Materials[3];
	public:
		//keep track of total count.
		static int *total_count;
		
		void start()
		{
			cout<<"Game has Started."<<endl;
			cout<<"You can Add items."<<endl;
			add_item();//calling add fun to add items
			
		}
	    
		void add_item()
		{
			string item;
			
			for(int i= 0; i<3; i++)
			{
				cout<<"Enter item to add. "<<i+1<<endl;
				getline(cin, item);
				Tools[i] = new string;
				*Tools[i] = item;
			}
			cout<<"Item Added successfuly.";
			*total_count++;
		}	
		
		void remove_item()
		{
			string item;
			cout<<"Enter item to remove. "<<endl;
			getline(cin, item);
			
			for(int i=0 ;i<3; i++)
			{
				if( *Tools[i] == item)
				{
					delete Tools[i];
				}
				for(int j=0; j<i-1; j++)
				{
					Tools [i] = Tools[j+1];
					i--;
				}
			}
		}	
		
		void end()
		{
			cout<<"Game Ends!"<<endl;
		}
		friend int &total_items_in_Inventory(Orientation_Space_Station_23P_0613& , int *total_count);
};
int &total_items_in_Inventory(Orientation_Space_Station_23P_0613& S1, int *total_count)
{
	return *total_count;//return total count.
}
int main()
{
	Orientation_Space_Station_23P_0613 *O1 = new Orientation_Space_Station_23P_0613[2];
	
	int choice;
	
	do
	{
	cout<<"***Welcome to Orion Space Station***\n\n";
	cout<<"Unique Paths to Start the game\n";
	cout<<"[A] Engineering Bay."<<endl;
	cout<<"[B] Habitat Modules."<<endl;
	cout<<"[C] Research Lab."<<endl;
	cout<<"[D] Cargo Hold."<<endl;
	cout<<"[E] Escape Pod Bay."<<endl<<endl;
	
	cout<<"Items given are\n";
	cout<<"Tools: Wrench,  Screw_Driver, Scoldering Iron"<<endl;
	cout<<"Supplies: Food Packs, Water Bottles, Oxygen Tanks"<<endl;
	cout<<"Artifacts: Space Samples, Research Notes."<<endl;
	cout<<"Repair Materials: Metal_Plates, Wires, Microchips"<<endl<<endl;
	
	cout<<"Press [1] to start Game.\n";
	cout<<"Press [0] to End Game.\n";
	cin>>choice;
	
	string itm;
	string Items[3];
	
	switch(choice)
	{
		case 1:
			
		//	O1 = Orientation_Space_Station_23P_0613("Start Game");
			
			for(int i=0 ; i<3; i++)
			{
			   cout<<"Enter Unique Paths and Items in Inventory: ";
			   cin.ignore();
			   getline(cin, itm);
			   //O1.add_item();
			   Items[i] = itm;
	     	}
			
			break;
		
		case 0:
		
		    break;	
	}
}
	while(choice !=0);

}